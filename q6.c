#include <stdio.h>

int main() {
    char room, action;

    printf("Enter Room (L = Living Room, K = Kitchen): ");
    scanf(" %c", &room);

    printf("Enter Action (L = Lights, T = Thermostat): ");
    scanf(" %c", &action);

    switch (room) {
        case 'L':  // Living Room
        case 'l':
            switch (action) {
                case 'L':
                case 'l':
                    printf("Adjusting ambient lighting.\n");
                    break;
                case 'T':
                case 't':
                    printf("Setting living room temperature.\n");
                    break;
                default:
                    printf("Invalid action for Living Room.\n");
            }
            break;

        case 'K':  // Kitchen
        case 'k':
            switch (action) {
                case 'L':
                case 'l':
                    printf("Turning on bright task lighting.\n");
                    break;
                case 'T':
                case 't':
                    printf("Setting kitchen temperature.\n");
                    break;
                default:
                    printf("Invalid action for Kitchen.\n");
            }
            break;

        default:
            printf("Invalid room selection.\n");
    }

    return 0;
}
