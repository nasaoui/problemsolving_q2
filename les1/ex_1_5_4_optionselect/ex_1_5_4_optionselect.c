//
// Created by nasee on 5/12/2026.
//
#include <stdio.h>
#include <conio.h>
#include <ctype.h>

void even_odd() {
    int a;
    printf("Please enter a whole number: ");
    scanf("%d", &a);
    if (a%2 == 0) {
        printf("%d is even.\n", a);
    }
    else
        printf("%d is odd.\n", a);

}
void gcd() {
    int a;
    int b;
    printf("Please enter two whole numbers: ");
    scanf("%d %d", &a, &b);
    int i = a;
    if (b<a) i = b;

    for (; i > 0 ; i--) {
        if (b%i == 0 && a%i == 0) {
            printf("gcd: %d\n", i);
            break;
        }
    }
}


int main(void) {

    int choice;

    do {
        printf("Select an option ...\n");
        printf("    e: even/odd\n");
        printf("    g: gcd\n");
        printf("    q: quit\n");

        choice = tolower(getch());

        switch (choice) {
            case 'e':
                even_odd();
                break;
            case 'g':
                gcd();
                break;
            case 'q':
                break;
            default:
                printf("Error: Invalid option\n");
        }



        /* if (choice == 'e')    // if variant
            even_odd();
        else if (choice == 'g')
            gcd();
        else if (choice == 'q')
        ;                           // quit
        else
            printf("Error: Invalid option\n"); */
    } while (choice != 'q');


    return 0;
}