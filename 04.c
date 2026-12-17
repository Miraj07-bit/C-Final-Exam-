//string comparison. 

#include <stdio.h>

int main() {
    char str1[20], str2[20];
    int i = 0, flag = 1;

    printf("Enter 1st string: ");
    scanf("%19s", str1);

    printf("Enter 2nd string: ");
    scanf("%19s", str2);

    while (str1[i] != '\0' || str2[i] != '\0') {

        if (str1[i] != str2[i]) {
            flag = 0;
            break;
        }

        i++;
    }

    if (flag == 1)
        printf("Strings are equal.\n");
    else
        printf("Strings are not equal.\n");

    return 0;
}


// with strcmp function 
#include <string.h>

int main() {
    char str1[20], str2[20];

    printf("Enter 1st string: ");
    scanf("%19s", str1);

    printf("Enter 2nd string: ");
    scanf("%19s", str2);

    if (strcmp(str1, str2) == 0)
        printf("Strings are equal.\n");
    else
        printf("Strings are not equal.\n");

    return 0;
}

