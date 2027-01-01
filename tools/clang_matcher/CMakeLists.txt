cmake_minimum_required(VERSION 3.20)
project(ags_clang_match LANGUAGES CXX)

find_package(LLVM REQUIRED CONFIG)
find_package(Clang REQUIRED CONFIG)

add_executable(ags-clang-match main.cpp)
target_compile_features(ags-clang-match PRIVATE cxx_std_17)
target_include_directories(ags-clang-match SYSTEM PRIVATE ${LLVM_INCLUDE_DIRS} ${CLANG_INCLUDE_DIRS})
target_compile_definitions(ags-clang-match PRIVATE ${LLVM_DEFINITIONS})
target_link_libraries(ags-clang-match PRIVATE clang-cpp LLVM)
