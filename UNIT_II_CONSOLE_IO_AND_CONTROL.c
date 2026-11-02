/*
    Unit II: Character and string I/O, formatted I/O, and control statements.
    Compile: gcc -std=c11 -Wall -Wextra -pedantic UNIT_II_CONSOLE_IO_AND_CONTROL.c -o unit2
*/

#include <stdio.h>

int main(void)
{
    int number;
    int character;
    char sentence[100];

    printf("Enter an integer: ");
    if (scanf("%d", &number) != 1) {
        fprintf(stderr, "Invalid integer input.\n");
        return 1;
    }

    /* Discard the remainder of the integer's input line. */
    while ((character = getchar()) != '\n' && character != EOF) {
    }

    printf("Enter one character: ");
    character = getchar();
    if (character == EOF) {
        fprintf(stderr, "No character was provided.\n");
        return 1;
    }
    printf("You entered character: ");
    putchar(character);
    putchar('\n');

    while ((character = getchar()) != '\n' && character != EOF) {
    }
    printf("Enter a line of text: ");
    if (fgets(sentence, sizeof sentence, stdin) == NULL) {
        fprintf(stderr, "Could not read the line.\n");
        return 1;
    }
    printf("Text: ");
    puts(sentence);

    /* In C, zero is false and every nonzero value is true. */
    if (number) {
        printf("%d is nonzero (true in a condition).\n", number);
    } else {
        puts("Zero is false in a condition.");
    }

    puts("Counting from 1 to 5:");
    for (int i = 1; i <= 5; ++i) {
        if (i == 3) {
            continue; /* Skip this iteration. */
        }
        printf("%d ", i);
        if (i == 4) {
            break; /* Leave the loop early. */
        }
    }
    putchar('\n');

    switch (number % 2) {
        case 0:
            puts("The number is even.");
            break;
        default:
            puts("The number is odd.");
            break;
    }

    return 0;
}
