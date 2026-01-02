#include <stdio.h>

int main() {
    int i;
    float f;
    char c;
    double d;

    // Input using scanf
    printf("Enter an integer: ");
    scanf("%d", &i);         // %d for int

    printf("Enter a float: ");
    scanf("%f", &f);         // %f for float

    printf("Enter a character: ");
    scanf(" %c", &c);        // %c for char (note the space before %c to consume any 
    // leftover newline)

    printf("Enter a double: ");
    scanf("%lf", &d);        // %lf for double

    // Output using printf
    printf("\nYou entered:\n");
    printf("Integer: %d\n", i);
    printf("Float: %.2f\n", f);     // %.2f to show 2 decimal places
    printf("Character: %c\n", c);
    printf("Double: %.4lf\n", d);   // %.4lf to show 4 decimal places

    return 0;
}

