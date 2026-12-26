// Ghidra headless exporter with content-bound per-function checkpoints.
import ghidra.app.decompiler.DecompInterface;
import ghidra.app.decompiler.DecompileResults;
import ghidra.program.model.listing.Function;
import ghidra.program.model.listing.FunctionIterator;
import ghidra.program.model.listing.Instruction;
import ghidra.program.model.listing.Parameter;
import ghidra.program.model.listing.ParameterImpl;
import ghidra.program.model.listing.ReturnParameterImpl;
import ghidra.program.model.listing.Variable;
import ghidra.program.model.symbol.SourceType;
import ghidra.program.model.symbol.Reference;
import java.io.File;
import java.io.FileOutputStream;
import java.io.PrintWriter;
import java.nio.charset.StandardCharsets;
import java.nio.file.AtomicMoveNotSupportedException;
import java.nio.file.Files;
import java.nio.file.StandardCopyOption;
import java.util.HashMap;
import java.util.Map;

public class AGSExport extends ghidra.app.script.GhidraScript {
 private String q(String s) {
  if(s==null)return "null";
  StringBuilder b=new StringBuilder("\"");
  for(int i=0;i<s.length();i++){char c=s.charAt(i);switch(c){
   case '\\':b.append("\\\\");break; case '"':b.append("\\\"");break;
   case '\n':b.append("\\n");break;case '\r':b.append("\\r");break;case '\t':b.append("\\t");break;
   default:if(c<32)b.append(String.format("\\u%04x",(int)c));else b.append(c);
  }}
  return b.append("\"").toString();
 }
 private String hex(byte[] a){StringBuilder b=new StringBuilder();for(byte x:a)b.append(String.format("%02x",x&255));return b.toString();}
 private String storageString(Variable variable) {
  if(variable==null||variable.getVariableStorage()==null)return "";
  return variable.getVariableStorage().getSerializationString();
 }
 private String parameterStorageJson(Function function) {
  StringBuilder b=new StringBuilder("[");
  ghidra.program.model.listing.Parameter[] parameters=function.getParameters();
  for(int i=0;i<parameters.length;i++) {
   if(i>0)b.append(",");
   ghidra.program.model.listing.Parameter parameter=parameters[i];
   b.append("{\"ordinal\":").append(i)
    .append(",\"name\":").append(q(parameter.getName()))
    .append(",\"data_type\":").append(q(parameter.getDataType()==null?null:parameter.getDataType().getName()))
    .append(",\"storage\":").append(q(storageString(parameter))).append("}");
  }
  return b.append("]").toString();
 }
 private String returnStorageJson(Function function) {
  ghidra.program.model.listing.Parameter result=function.getReturn();
  if(result==null)return "null";
  return "{\"data_type\":"+q(result.getDataType()==null?null:result.getDataType().getName())+
   ",\"storage\":"+q(storageString(result))+"}";
 }
 private boolean hasBody(DecompileResults result) {
  if(result==null||!result.decompileCompleted())return false;
  ghidra.app.decompiler.DecompiledFunction decompiled=result.getDecompiledFunction();
  if(decompiled==null)return false;
  String body=decompiled.getC();
  return body!=null&&!body.trim().isEmpty();
 }
 private DecompileResults freshDecompile(Function function,StringBuilder errors) {
  DecompInterface fresh=new DecompInterface();
  fresh.toggleCCode(true);
  fresh.toggleSyntaxTree(true);
  try {
   if(!fresh.openProgram(currentProgram)) {
    errors.append("fresh decompiler failed to open program");
    return null;
   }
   DecompileResults result=fresh.decompileFunction(function,90,monitor);
   if(result==null)errors.append("no DecompileResults");
   else if(!result.decompileCompleted())errors.append(String.valueOf(result.getErrorMessage()));
   return result;
  } catch(Exception error) {
   errors.append(error.getClass().getName()).append(": ").append(error.getMessage());
   return null;
  } finally {
   fresh.dispose();
  }
 }
 private void writeSynced(File file,String value) throws Exception {
  File parent=file.getParentFile();if(parent!=null&&!parent.exists()&&!parent.mkdirs())throw new IllegalStateException("cannot create "+parent);
  try(FileOutputStream stream=new FileOutputStream(file)){
   stream.write(value.getBytes(StandardCharsets.UTF_8));stream.flush();stream.getFD().sync();
  }
 }
 private void deleteTree(File file) throws Exception {
  if(!file.exists()&&!Files.isSymbolicLink(file.toPath()))return;
  if(Files.isSymbolicLink(file.toPath())){Files.delete(file.toPath());return;}
  if(file.isDirectory())for(File child:file.listFiles())deleteTree(child);
  if(!file.delete())throw new IllegalStateException("cannot delete stale checkpoint "+file);
 }
 private void saveCheckpoint(File checkpoint,String address,String record,String body) throws Exception {
  File temporary=new File(checkpoint,"."+address+".tmp-"+Long.toUnsignedString(System.nanoTime()));
  if(!temporary.mkdir())throw new IllegalStateException("cannot create checkpoint staging directory");
  writeSynced(new File(temporary,"record.json"),record+"\n");
  writeSynced(new File(temporary,"body.c"),body);
  File destination=new File(checkpoint,address);
  if(destination.exists())deleteTree(destination);
  try {
   Files.move(temporary.toPath(),destination.toPath(),StandardCopyOption.ATOMIC_MOVE);
  } catch(AtomicMoveNotSupportedException error) {
   Files.move(temporary.toPath(),destination.toPath());
  }
 }
 private Map<String,String[]> loadCheckpoints(File checkpoint,String identity) throws Exception {
  Map<String,String[]> rows=new HashMap<>();
  File metadata=new File(checkpoint,"identity.txt");
  if(metadata.isFile()) {
   String previous=Files.readString(metadata.toPath(),StandardCharsets.UTF_8);
   if(!previous.equals(identity+"\n"))deleteTree(checkpoint);
  } else if(checkpoint.exists()) {
   deleteTree(checkpoint);
  }
  if(!checkpoint.exists()&&!checkpoint.mkdirs())throw new IllegalStateException("cannot create Ghidra checkpoint");
  writeSynced(metadata,identity+"\n");
  File[] children=checkpoint.listFiles();
  if(children==null)return rows;
  for(File child:children) {
   if(Files.isSymbolicLink(child.toPath())){Files.delete(child.toPath());continue;}
   if(child.isDirectory()&&child.getName().startsWith(".")){deleteTree(child);continue;}
   if(!child.isDirectory()||!child.getName().matches("[0-9a-f]{16}"))continue;
   File record=new File(child,"record.json"),body=new File(child,"body.c");
   if(!record.isFile()||!body.isFile()||body.length()==0)continue;
   String line=Files.readString(record.toPath(),StandardCharsets.UTF_8).trim();
   if(line.contains("\"decompile_completed\":true"))
    rows.put(child.getName(),new String[]{line,Files.readString(body.toPath(),StandardCharsets.UTF_8)});
  }
  return rows;
 }
 @Override public void run() throws Exception {
  String[] args=getScriptArgs();if(args.length<1)throw new IllegalArgumentException("output directory required");
  File out=new File(args[0]);if(!out.exists()&&!out.mkdirs())throw new IllegalStateException("cannot create output");
  File checkpoint=new File(out,"checkpoint");
  String analysisIdentity=args.length>1?args[1]:System.getenv("AGS2_ANALYSIS_IDENTITY");
  if(analysisIdentity==null||analysisIdentity.isEmpty())analysisIdentity="unbound:"+currentProgram.getName();
  String checkpointIdentity=analysisIdentity+"|"+currentProgram.getLanguageID()+"|"+
   currentProgram.getCompilerSpec().getCompilerSpecID()+"|AGSExportCheckpointV3";
  Map<String,String[]> cached=loadCheckpoints(checkpoint,checkpointIdentity);
  DecompInterface d=new DecompInterface();d.toggleCCode(true);d.toggleSyntaxTree(true);
  if(!d.openProgram(currentProgram))throw new IllegalStateException("decompiler failed to open program");
  try(PrintWriter fs=new PrintWriter(new File(out,"functions.jsonl"),StandardCharsets.UTF_8);
      PrintWriter c=new PrintWriter(new File(out,"pseudocode.c"),StandardCharsets.UTF_8);
      PrintWriter insns=new PrintWriter(new File(out,"listing.jsonl"),StandardCharsets.UTF_8);
      PrintWriter refs=new PrintWriter(new File(out,"xrefs.jsonl"),StandardCharsets.UTF_8)) {
   int managerTotal=currentProgram.getFunctionManager().getFunctionCount();
   FunctionIterator it=currentProgram.getFunctionManager().getFunctions(true);
   int count=0,done=0,instructionCount=0,cachedCount=0;
   int fallbackCount=0,fallbackNoFormalCount=0,fallbackNoParamsCount=0,failedCount=0;
   while(it.hasNext()&&!monitor.isCancelled()){
    Function f=it.next();
    String address=String.format("%016x",f.getEntryPoint().getOffset());
    String[] previous=cached.get(address);
    String body="";
    String record="";
    if(previous!=null) {
     record=previous[0];body=previous[1];cachedCount++;
     if(record.contains("\"decompile_strategy\":\"dynamic-no-formal-params\"")){fallbackCount++;fallbackNoFormalCount++;}
     if(record.contains("\"decompile_strategy\":\"dynamic-no-params\"")){fallbackCount++;fallbackNoParamsCount++;}
    } else {
     String originalSignature=f.getSignature().getPrototypeString();
     String parameterStorage=parameterStorageJson(f);
     String returnStorage=returnStorageJson(f);
     DecompileResults r=d.decompileFunction(f,90,monitor);
     body=hasBody(r)?r.getDecompiledFunction().getC():"";
     String initialError=r==null?"no DecompileResults":String.valueOf(r.getErrorMessage());
     boolean isolatedRetry=false;
     boolean fallbackTransactionRolledBack=false;
     boolean fallbackRollbackVerified=false;
     boolean fallbackExplicitRestoreAttempted=false;
     boolean fallbackOriginalRestored=false;
     String fallbackRollbackObservedSignature="";
     String fallbackRollbackObservedParameterStorage="null";
     String fallbackRollbackObservedReturnStorage="null";
     String strategy="default",fallbackSignature="",retryError="";
     if(body.isEmpty()&&initialError.contains("Overlapping input varnodes")){
      isolatedRetry=true;
      StringBuilder samePrototypeErrors=new StringBuilder();
      DecompileResults retry=freshDecompile(f,samePrototypeErrors);
      if(hasBody(retry)){
       r=retry;body=retry.getDecompiledFunction().getC();strategy="fresh-interface-original-prototype";
      } else {
       retryError=samePrototypeErrors.toString();
       Variable[] originalParameterCopies=null;
       Variable originalReturnCopy=null;
       boolean originalCustomStorage=false;
       SourceType originalSignatureSource=SourceType.ANALYSIS;
       boolean originalSignatureSnapshotReady=false;
       int transaction=currentProgram.startTransaction("AGS2 temporary prototype-neutral decompile");
       try {
        Parameter[] originalParameters=f.getParameters();
        originalParameterCopies=new Variable[originalParameters.length];
        for(int i=0;i<originalParameters.length;i++)
         originalParameterCopies[i]=new ParameterImpl(originalParameters[i],currentProgram);
        Parameter originalReturn=f.getReturn();
        if(originalReturn!=null)originalReturnCopy=new ReturnParameterImpl(originalReturn,currentProgram);
        originalCustomStorage=f.hasCustomVariableStorage();
        originalSignatureSource=f.getSignatureSource();
        originalSignatureSnapshotReady=true;
        f.updateFunction(null,null,Function.FunctionUpdateType.DYNAMIC_STORAGE_FORMAL_PARAMS,true,SourceType.ANALYSIS,new Variable[0]);
        fallbackSignature=f.getSignature().getPrototypeString();
        StringBuilder noFormalErrors=new StringBuilder();
        DecompileResults noFormal=freshDecompile(f,noFormalErrors);
        if(hasBody(noFormal)){
         r=noFormal;body=noFormal.getDecompiledFunction().getC();strategy="dynamic-no-formal-params";
        } else {
         if(retryError.length()>0)retryError+="; ";
         retryError+="no-formal-params: "+noFormalErrors;
         f.updateFunction(null,null,Function.FunctionUpdateType.DYNAMIC_STORAGE_ALL_PARAMS,true,SourceType.ANALYSIS,new Variable[0]);
         fallbackSignature=f.getSignature().getPrototypeString();
         StringBuilder noParamsErrors=new StringBuilder();
         DecompileResults noParams=freshDecompile(f,noParamsErrors);
         if(hasBody(noParams)){
          r=noParams;body=noParams.getDecompiledFunction().getC();strategy="dynamic-no-params";
         } else {
          r=noParams;retryError+="; no-params: "+noParamsErrors;strategy="dynamic-no-params-failed";
         }
        }
       } catch(Exception fallbackFailure) {
        retryError+="; fallback exception: "+fallbackFailure.toString();strategy="dynamic-prototype-fallback-failed";
       } finally {
        currentProgram.endTransaction(transaction,false);fallbackTransactionRolledBack=true;
       }
       // Transaction rollback can leave the pre-transaction Function handle stale.
       // Re-fetch by entry point and verify prototype plus parameter/return storage
       // before accepting pseudocode generated under the temporary prototype.
       Function restored=currentProgram.getFunctionManager().getFunctionAt(f.getEntryPoint());
       fallbackRollbackObservedSignature=restored==null?"":restored.getSignature().getPrototypeString();
       fallbackRollbackObservedParameterStorage=restored==null?"null":parameterStorageJson(restored);
       fallbackRollbackObservedReturnStorage=restored==null?"null":returnStorageJson(restored);
       boolean rollbackRestored=restored!=null
        && originalSignature.equals(fallbackRollbackObservedSignature)
        && parameterStorage.equals(fallbackRollbackObservedParameterStorage)
        && returnStorage.equals(fallbackRollbackObservedReturnStorage);
       if(restored!=null)f=restored;
       if(rollbackRestored) {
        fallbackRollbackVerified=true;
        fallbackOriginalRestored=true;
       } else if(restored!=null&&originalSignatureSnapshotReady) {
        fallbackExplicitRestoreAttempted=true;
        int restoreTransaction=currentProgram.startTransaction("AGS2 explicitly restore original function signature/storage");
        boolean commitRestore=false;
        try {
         Function.FunctionUpdateType restoreType=originalCustomStorage
          ?Function.FunctionUpdateType.CUSTOM_STORAGE
          :Function.FunctionUpdateType.DYNAMIC_STORAGE_FORMAL_PARAMS;
         restored.updateFunction(null,originalReturnCopy,restoreType,true,originalSignatureSource,originalParameterCopies);
         commitRestore=true;
        } catch(Exception restoreFailure) {
         retryError+="; explicit original signature restore failed: "+restoreFailure.toString();
        } finally {
         currentProgram.endTransaction(restoreTransaction,commitRestore);
        }
        restored=currentProgram.getFunctionManager().getFunctionAt(f.getEntryPoint());
        if(restored!=null)f=restored;
        fallbackOriginalRestored=restored!=null
         && originalSignature.equals(restored.getSignature().getPrototypeString())
         && parameterStorage.equals(parameterStorageJson(restored))
         && returnStorage.equals(returnStorageJson(restored));
        if(fallbackOriginalRestored)
         retryError+="; transaction rollback mismatch repaired by explicit signature/storage restoration";
        else {
         body="";strategy="fallback-rollback-failed";
         retryError+="; explicit original signature/storage restoration failed verification";
        }
       } else {
        body="";strategy="fallback-rollback-failed";
        retryError+="; original signature/storage were not restored and no safe snapshot was available";
       }
      }
     }
     boolean completed=!body.isEmpty();
     if(strategy.equals("dynamic-no-formal-params")){fallbackCount++;fallbackNoFormalCount++;}
     if(strategy.equals("dynamic-no-params")){fallbackCount++;fallbackNoParamsCount++;}
     if(!completed)failedCount++;
     String finalError=completed?initialError:(r==null?"no DecompileResults":String.valueOf(r.getErrorMessage()));
     record="{\"name\":"+q(f.getName())+",\"entry\":"+q(f.getEntryPoint().toString())+
      ",\"body_min\":"+q(f.getBody().getMinAddress().toString())+",\"body_max\":"+q(f.getBody().getMaxAddress().toString())+
      ",\"signature\":"+q(originalSignature)+",\"parameter_storage\":"+parameterStorage+",\"return_storage\":"+returnStorage+
      ",\"decompile_strategy\":"+q(strategy)+",\"decompile_fallback_reason\":"+q(initialError)+
      ",\"decompile_fallback_signature\":"+q(fallbackSignature)+
      ",\"decompile_fallback_transaction_rolled_back\":"+fallbackTransactionRolledBack+
      ",\"decompile_fallback_rollback_verified\":"+fallbackRollbackVerified+
      ",\"decompile_fallback_explicit_restore_attempted\":"+fallbackExplicitRestoreAttempted+
      ",\"decompile_fallback_original_restored\":"+fallbackOriginalRestored+
      ",\"decompile_fallback_rollback_observed_signature\":"+q(fallbackRollbackObservedSignature)+
      ",\"decompile_fallback_rollback_observed_parameter_storage\":"+fallbackRollbackObservedParameterStorage+
      ",\"decompile_fallback_rollback_observed_return_storage\":"+fallbackRollbackObservedReturnStorage+
      ",\"decompile_completed\":"+completed+",\"decompile_error\":"+q(finalError)+
      ",\"decompile_timed_out\":"+(r!=null&&r.isTimedOut())+
      ",\"decompile_cancelled\":"+(r!=null&&r.isCancelled())+
      ",\"decompile_failed_to_start\":"+(r!=null&&r.failedToStart())+
      ",\"isolated_retry\":"+isolatedRetry+",\"retry_error\":"+q(retryError)+
      ",\"pseudocode\":"+q(body)+"}";
     if(completed)saveCheckpoint(checkpoint,address,record,body);
    }
    if(!body.isEmpty())done++;
    fs.println(record);
    c.println("/* "+f.getName()+" @ "+f.getEntryPoint()+" */");c.println(body);count++;
   }
      var iter=currentProgram.getListing().getInstructions(true);
   while(iter.hasNext()&&!monitor.isCancelled()){
    Instruction i=iter.next();instructionCount++;insns.println("{\"address\":"+q(i.getAddress().toString())+
     ",\"bytes\":"+q(hex(i.getBytes()))+",\"mnemonic\":"+q(i.getMnemonicString())+",\"operands\":"+q(i.toString())+"}");
    for(Reference r:currentProgram.getReferenceManager().getReferencesFrom(i.getAddress()))
     refs.println("{\"from\":"+q(r.getFromAddress().toString())+",\"to\":"+q(r.getToAddress().toString())+
      ",\"type\":"+q(r.getReferenceType().toString())+",\"operand\":"+r.getOperandIndex()+"}");
   }
   try(PrintWriter s=new PrintWriter(new File(out,"summary.txt"),StandardCharsets.UTF_8)){
    s.println("program="+currentProgram.getName());s.println("language="+currentProgram.getLanguageID());
    s.println("compiler_spec="+currentProgram.getCompilerSpec().getCompilerSpecID());
    s.println("functions="+count);s.println("functions_total="+count);s.println("function_manager_total="+managerTotal);
    s.println("pseudocode_nonempty="+done);s.println("checkpoint_reused="+cachedCount);
    s.println("instructions="+instructionCount);s.println("fallback_count="+fallbackCount);s.println("fallback_no_formal_params="+fallbackNoFormalCount);s.println("fallback_no_params="+fallbackNoParamsCount);s.println("decompile_failed="+failedCount);s.println("cancelled="+monitor.isCancelled());
   }
  } finally {d.dispose();}
 }
}
