/*
    Practice Question
    Question: Write a C program to validate a userusername and password and print whether login is successful or denied.
    Goal: Understand the logic and write the program correctly using C syntax.
*/

#include <stdio.h>

/* Program execution starts here */
int main() {
    char userusername, password;

    printf("Enter userusername (single character): ");
    scanf(" %c", &userusername); // notice the space before %c to ignore any leftover newline

    printf("Enter password (single character): ");
    scanf(" %c", &password);

    if (userusername == 'a' && password == '1') {
        printf("Login Successful\n");
    } else {
        printf("Access Denied\n");
    }

    /* End of program */
    return 0;
}
