#include <stdio.h>

int main() {
    int permissions;

    printf("Enter permissions value: ");
    scanf("%d", &permissions);

    if (permissions & 4) {  
        // Check EXECUTE bit
        printf("Access granted: full control\n");
    } else {
        // No EXECUTE → check further
        if ((permissions & 1) && (permissions & 2)) {
            // Has READ and WRITE
            printf("Access granted: read and write\n");
        } else {
            if (permissions & 1) {
                // Only READ
                printf("Access granted: read-only\n");
            } else {
                printf("Access denied\n");
            }
        }
    }

    return 0;
}
