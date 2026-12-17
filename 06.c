// Check whether a string is a palindrome without library functions  
#include <stdio.h>

int main()
{
    char str[100];
    int len = 0;
    int ispalindrom = 1;

    printf("Enter the string:");
    scanf("%99s", str);

    while (str[len] != '\0') {
        len++;
    }

    for (int i = 0; i < len / 2; i++) {
        if (str[i] != str[len - 1 - i]) {
            ispalindrom = 0;
            break;
        }
    }

    if (ispalindrom) {
        printf("String is palindrome!\n");
    } else {
        printf("String is not palindrome\n");
    }

    return 0;
}