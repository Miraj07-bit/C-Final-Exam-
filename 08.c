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
    int *ptr = a;
    for(int j = 0; j<n; j++){
        multi *= *(ptr + j);
    }
    printf("multi is: %d\n",multi);


}
