#include <stdio.h>

int main()
{
    int value = 5;
    int *pc = &value;

    printf("Address: %p\n", pc);
    printf("Value: %d\n", *pc);

    return 0;
}
