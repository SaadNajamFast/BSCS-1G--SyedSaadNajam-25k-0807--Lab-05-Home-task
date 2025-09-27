#include <stdio.h>

int main() {
    int powerOn;
    char lightColor;

    printf("Enter power status (1 = ON, 0 = OFF): ");
    scanf("%d", &powerOn);

    if (powerOn == 1) {   // Power is ON
        printf("Enter light color (R/Y/G): ");
        scanf(" %c", &lightColor);  // space before %c avoids newline issue

        if (lightColor == 'R' || lightColor == 'r') {
            printf("Stop\n");
        } 
        else if (lightColor == 'Y' || lightColor == 'y') {
            printf("Caution\n");
        } 
        else if (lightColor == 'G' || lightColor == 'g') {
            printf("Go\n");
        } 
        else {
            printf("Invalid Color\n");
        }
    } 
    else {   // Power is OFF
        printf("Signal Off\n");
    }

    return 0;
}
