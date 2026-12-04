cmake_minimum_required(VERSION 3.20)
project(problemsolving_q2 C)

set(CMAKE_C_STANDARD 11)
set(CMAKE_C_STANDARD_REQUIRED ON)

# Every .c file in an exercise folder is its own small program.
# A new exercise only needs a new folder with a .c file in it, then
# "Reload CMake Project" in CLion: it appears in the run-configuration list.
file(GLOB_RECURSE EXERCISE_SOURCES CONFIGURE_DEPENDS
        "${CMAKE_SOURCE_DIR}/les*/*.c")

foreach(src IN LISTS EXERCISE_SOURCES)
    get_filename_component(name "${src}" NAME_WE)
    get_filename_component(dir  "${src}" DIRECTORY)
    get_filename_component(dir  "${dir}" NAME)
    # Name the target after the file (ex_..._.c), or after its folder for main.c, hello.c etc.
    if(name MATCHES "^ex")
        set(target "${name}")
    else()
        set(target "${dir}")
    endif()
    # Keep this line as it is: every exercise is built from its own .c file only.
    # If CLion adds file names here ("Add to targets" ticked), remove them again.
    add_executable(${target} "${src}")

    if(MSVC)
        # (MSVC's console output is not buffered the same way; nothing to add.)
        target_compile_options(${target} PRIVATE /W4)
    else()
        # Old-style code that Visual Studio accepts (e.g. "main()" without int)
        # gives a warning instead of failing the build with GCC 14+.
        target_compile_options(${target} PRIVATE -Wall -Wextra
            -Wno-error=implicit-int -Wno-error=implicit-function-declaration
            -Wno-error=int-conversion -Wno-error=incompatible-pointer-types)
        # Show printf output immediately in CLion's Run/Debug console.
        target_sources(${target} PRIVATE "${CMAKE_SOURCE_DIR}/cmake/unbuffered_stdout.c")
    endif()
endforeach()
