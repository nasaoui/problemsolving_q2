#include <stdio.h>

/*int main(void)
{
    int a;
    int b;
    int result = 1;
    scanf("%d", &a);
    scanf("%d", &b);

    for (;b > 0; --b)
        result *= a;
    printf("%d", result);
    return 0;
} 
*/
int main(void)
{
    int a;
    int b;
    int result = 1;
    scanf("%d", &a);
    scanf("%d", &b);

    printf("one\n");
    printf("two\n");
    printf("three\n");


    while (b > 0)
    {
        result *= a;
        b -= 1;
    }
    printf("%d", result);
    return 0;
} 
