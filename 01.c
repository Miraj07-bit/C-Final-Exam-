//write a program to print the floyd's triangle for 5/10 times 
#include <stdio.h>

int main() {
    int rows;

    printf("Enter number of rows: ");
    scanf("%d", &rows);

    for (int i = 1; i <= rows; i++) {
        // spaces first
        for (int s = 1; s <= rows - i; s++) {
            printf(" ");
        }
        // then stars
        for (int j = 1; j <= 2 * i - 1; j++) {
            printf("*");
        }
        printf("\n");
    }

    return 0;
}