//
// Created by nasee on 5/12/2026.
//
#include <stdio.h>
int main()
{
    int x = -1, y = 42;
    if (y == 42)
        printf("y == 42\n");
    if (x < 0)
        printf("x < 0\n");
    float f = 0.0f;
    for (int i = 0; i < 10; ++i)
        f = f + 0.1f;
    if (f == 1.0f)
        printf("f == 1.0\n");
    return 0;
}