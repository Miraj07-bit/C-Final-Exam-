// write a program to find the product of all elements of an array using pointer.
#include <stdio.h>

int main()
{
  
    int n,i;
    
    printf("Number of elements:");
    scanf("%d",&n);
    int a[n];
    printf("elements of array:");
    for(i = 0; i<n; i++){
        scanf("%d",&a[i]);
    }

    int multi = 1;
    int *ptr = a; // pointer to the first element of the array *(ptr + i) is equivalent to a[i]
    
    for(int j = 0; j<n; j++){
        multi *= *(ptr + j); // thats why *(ptr + j) is used to access the elements;
    }
    printf("multi is: %d\n",multi);


}
