#include <conio.h>
#include <stdio.h>

int main(void){
    printf("Type a character: ");
    int ch = _getche();
    printf("\nASCII code: %d \nCharacter: %c\n", ch, ch);

    return 0;
}