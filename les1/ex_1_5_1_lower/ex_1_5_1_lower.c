//
// Created by nasee on 5/12/2026.
//
#include <stdio.h>
#include <ctype.h>
#include <stdbool.h>

int main(void) {
    int ch;
    int char_count = 0;
    int word_count = 0;
    bool nonspace_check = false;
    do {
        ch = tolower(getchar());
        printf("%c", ch);
        char_count++;

        if (isspace(ch) && nonspace_check) {
            word_count++;
            nonspace_check = false;
        }
        else if (!(isspace(ch)))
            nonspace_check = true;
    } while (ch != '\n');
    printf("Character count: %d\n", char_count);
    printf("Word count: %d\n", word_count);
    return 0;
}