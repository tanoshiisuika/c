/*
    Practice: Use a menu, selection, iteration, and validated console input.
    Choose 1 to count, 2 to test parity, or 0 to quit.
*/

#include <stdio.h>

int main(void)
{
    int choice;

    do {
        printf("\n1. Count to a number\n2. Test even or odd\n0. Quit\nChoice: ");
        if (scanf("%d", &choice) != 1) {
            fprintf(stderr, "Please enter a menu number.\n");
            return 1;
        }

        switch (choice) {
            case 1: {
                int limit;
                printf("Enter a limit from 1 to 100: ");
                if (scanf("%d", &limit) != 1 || limit < 1 || limit > 100) {
                    fprintf(stderr, "Limit must be from 1 through 100.\n");
                    return 1;
                }
                for (int i = 1; i <= limit; ++i) {
                    printf("%d ", i);
                }
                putchar('\n');
                break;
            }
            case 2: {
                int value;
                printf("Enter an integer: ");
                if (scanf("%d", &value) != 1) {
                    fprintf(stderr, "Please enter a valid integer.\n");
                    return 1;
                }
                puts(value % 2 == 0 ? "Even" : "Odd");
                break;
            }
            case 0:
                puts("Goodbye.");
                break;
            default:
                puts("Choose 0, 1, or 2.");
                break;
        }
    } while (choice != 0);

    return 0;
}
