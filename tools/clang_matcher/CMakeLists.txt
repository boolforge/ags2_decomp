cmake_minimum_required(VERSION 3.20)
project(ags_clang_match LANGUAGES CXX)

find_package(LLVM REQUIRED CONFIG)
find_package(Clang REQUIRED CONFIG PATHS "${LLVM_INSTALL_PREFIX}/lib/cmake/clang")

add_executable(ags-clang-match main.cpp)
target_compile_features(ags-clang-match PRIVATE cxx_std_17)
target_include_directories(ags-clang-match SYSTEM PRIVATE ${LLVM_INCLUDE_DIRS} ${CLANG_INCLUDE_DIRS})
separate_arguments(LLVM_DEFINITIONS_LIST NATIVE_COMMAND "${LLVM_DEFINITIONS}")
target_compile_options(ags-clang-match PRIVATE ${LLVM_DEFINITIONS_LIST})
if(TARGET clang-cpp)
  target_link_libraries(ags-clang-match PRIVATE clang-cpp)
else()
  target_link_libraries(ags-clang-match PRIVATE
    clangTooling clangASTMatchers clangFrontend clangAST clangBasic
    clangLex clangSerialization clangDriver clangParse clangSema
    clangEdit clangAnalysis clangToolingCore)
endif()
target_link_libraries(ags-clang-match PRIVATE LLVM)

# Dependency-free native kernel used by the Python sweep's exact section mapper.
add_library(ags_native_accel SHARED native_accel.cpp)
target_compile_features(ags_native_accel PRIVATE cxx_std_17)
set_target_properties(ags_native_accel PROPERTIES
  CXX_VISIBILITY_PRESET hidden
  VISIBILITY_INLINES_HIDDEN YES
)
