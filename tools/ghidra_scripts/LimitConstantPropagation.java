// Keep Ghidra's constant-reference propagation single-threaded on COFF input.
// Some AGS COFF samples trigger an AddressSpace NPE in SymbolicPropogator when
// this analyzer uses its default worker count. This pre-script runs before
// automatic analysis, so the setting applies to the import that follows.
import java.util.Map;

public class LimitConstantPropagation extends ghidra.app.script.GhidraScript {
    @Override
    public void run() throws Exception {
        String threads = getScriptArgs().length > 0 ? getScriptArgs()[0] : "1";
        Map<String, String> options = getCurrentAnalysisOptionsAndValues(currentProgram);
        String option = "x86 Constant Reference Analyzer.Max Threads";
        if (!options.containsKey(option)) {
            println("Ghidra analysis option '" + option + "' is unavailable; leaving defaults unchanged");
            return;
        }
        setAnalysisOption(currentProgram, option, threads);
        println("Set Ghidra constant propagation Max Threads=" + threads);
    }
}
