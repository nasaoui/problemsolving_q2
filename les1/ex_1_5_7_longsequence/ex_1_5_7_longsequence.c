//
// Created by nasee on 5/12/2026.
//
#include <stdio.h>

int main(void) {
    int longest_seq = 0;
    int current_seq = 1;
    int current_char;
    int previous_char = '\n';
    int longest_char = '/';

    do{
        current_char = getchar();
        if (current_char == '\n' && longest_seq == 0) {
            printf("No input given.\n");
            break;
        }
        if (current_char == previous_char){
            current_seq++;
        }
        else
            current_seq = 1;
        if (current_seq > longest_seq) {
            longest_seq = current_seq;
            longest_char = current_char;
        }
        previous_char = current_char;
    } while (current_char != '\n');
    if (longest_seq != 0)
        printf("Character with longest sequence: %c\n", longest_char);




    return 0;
}