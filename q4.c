#include <stdio.h>

int main() {
    int username, password;

    // Correct values
    int correctUsername = 123; 
    int correctPassword = 456;

    printf("Enter Username (number): ");
    scanf("%d", &username);

    if (username == correctUsername) {
        // Username correct → check password
        printf("Enter Password (number): ");
        scanf("%d", &password);

        if (password == correctPassword) {
            printf("Login Successful\n");
        } else {
            printf("Incorrect password\n");
        }
    } else {
        printf("Username not found\n");
    }

    return 0;
}
