#include <stdio.h>

int main(void){
    long int a;
    long int b;
    long int c;

    scanf("%ld %ld %ld", &a, &b, &c);
    printf("%lx %lx %lx", a, b, c);
    return 0;
}