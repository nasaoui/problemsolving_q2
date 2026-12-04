#include <stdio.h>

main()
{
    int a = 5;
    int b = 2;
    double c;

    c = (double) a / b;
    printf("%f\n", c);

    c = (double) (a/b);
    printf("%f\n", c);

}