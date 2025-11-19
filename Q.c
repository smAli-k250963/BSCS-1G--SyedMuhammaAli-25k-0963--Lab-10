#include <stdio.h>
#include <string.h>

int main() {
    // A 2D array: 4 words, each up to 9 characters + 1 null terminator
    char fruits[4][10] = {"APPLE", "BANANA", "GRAPES", "ORANGES"};

    for (int i = 0; i < 4; i++) {

        //Change the second fruit from BANANA to MANGO
        if (i == 1) {
            strcpy(fruits[i], "MANGO");
        }
        printf("Word: %s\n", fruits[i]);
        printf("Length: %d\n\n", (int)strlen(fruits[i]));

        //run this loop only as long as the character is NOT the null terminator ('\0').
        for (int j = 0; fruits[i][j] != '\0'; j++) {
            printf(" %c\n", fruits[i][j]);
        }
        printf("\n");
    }

    return 0;
}