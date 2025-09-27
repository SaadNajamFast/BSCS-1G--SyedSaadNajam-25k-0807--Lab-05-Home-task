#include <stdio.h>

int main() {
    int a, b, c, discriminant;

    printf("Enter coefficients a, b, c: ");
    scanf("%d %d %d", &a, &b, &c);

    discriminant = (b * b) - (4 * a * c);

    if (discriminant > 0) {
        printf("Two Real Roots\n");
    } 
    else {
        if (discriminant == 0) {
            printf("One Real Root\n");
        } 
        else {
            printf("Imaginary Roots\n");
        }
    }

    return 0;
}
