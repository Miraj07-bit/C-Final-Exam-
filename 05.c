// function like macros;

// MIN number :
#include <stdio.h>
#define MIN(x, y) ((x) < (y) ? (x) : (y))
int main() {
    
    int a = 5, b = 10;

    printf("Minimum of %d and %d is: %d\n", a, b, MIN(a, b));

    return 0;
}

// calculate area of circle :
#include <stdio.h>
#define PI 3.14159  //object like macro;
#define AREA_OF_CIRCLE(radius) (PI * (radius) * (radius))
int main() {
    float radius = 5.0; 
    printf("Area of circle with radius %.1f is: %.2f\n", radius, AREA_OF_CIRCLE(radius));
    return 0;
}