cmake_minimum_required(VERSION 3.20)
project(ags_clang_match LANGUAGES C CXX)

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


# Shared C++17 implementation for COFF parsing, x86-32 disassembly and
# weighted instruction alignment. Python modules under tools/ are thin API
# adapters; all hot-path binary and matching logic lives in this extension.
find_package(Python3 REQUIRED COMPONENTS Interpreter Development.Module)
find_package(pybind11 CONFIG REQUIRED)
find_package(OpenSSL REQUIRED)
find_library(CAPSTONE_LIBRARY NAMES capstone REQUIRED)
pybind11_add_module(_ags_native_tools NO_EXTRAS ags_native_tools.cpp)
target_compile_features(_ags_native_tools PRIVATE cxx_std_17)
target_link_libraries(_ags_native_tools PRIVATE OpenSSL::Crypto ${CAPSTONE_LIBRARY})
set_target_properties(_ags_native_tools PROPERTIES
  LIBRARY_OUTPUT_DIRECTORY "${CMAKE_CURRENT_BINARY_DIR}"
  RUNTIME_OUTPUT_DIRECTORY "${CMAKE_CURRENT_BINARY_DIR}")