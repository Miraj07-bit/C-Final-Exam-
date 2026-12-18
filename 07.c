// swap two number with without using pointers wihtout using third variable. 

#include <stdio.h>

int main() {
    int a = 5, b = 10;
    int *p_a = &a, *p_b = &b;

    printf("Before swapping: a = %d, b = %d\n", *p_a, *p_b);

    *p_a = *p_a + *p_b;  // a becomes 15
    *p_b = *p_a - *p_b;  // b becomes 5
    *p_a = *p_a - *p_b;  // a becomes 10

    printf("After swapping: a = %d, b = %d\n", *p_a, *p_b);

    return 0;
}
