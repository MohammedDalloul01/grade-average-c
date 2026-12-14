#include <stdio.h>

int main(void) {
    float a, b, c;

    printf("Enter first grade: ");
    scanf("%f", &a);

    printf("Enter second grade: ");
    scanf("%f", &b);
    
    printf("Enter third grade:");
    scanf("%f", &c);
    
    printf("Average = %.3f\n", (a + b + c) / 3 );
    return 0;
}
