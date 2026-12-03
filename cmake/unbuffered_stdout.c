// Linked into every exercise by CMakeLists.txt; not part of any exercise.
// Inside CLion's Run/Debug console stdout is a pipe, so C buffers printf
// output and it only shows up when the program ends. This turns the buffer
// off before main() starts, so output appears immediately while debugging.
#include <stdio.h>

__attribute__((constructor))
static void make_stdout_unbuffered(void)
{
    setvbuf(stdout, NULL, _IONBF, 0);
}
