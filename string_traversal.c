/*
    Program name: String Traversal
    What this program does:
        Useful for learning how to walk through each character of a string.
*/

#include <stdio.h>

/* Program execution starts here */
int main() {
    char str[] = "CodeWithUser";
    for (int i = 0; str[i] != '\0'; i++) {
        printf("%c ", str[i]);
    }
    /* End of program */
    return 0;
}

#include <string.h>

int main() {
    char username[50];
    char word[] = "Cat";
word[0] = 'B';
printf("%s", word); // Output: Bat

char username[5] = {'H', 'a', 'r', 'r', 'y'}; // No '\0'
printf("%s", username); // Undefined behavior

 
    printf("Enter your username: ");
    fgets(username, sizeof(username), stdin);
    printf("Your username is: %s", username);
    printf("Length: %lu\n", strlen(username));
    return 0;
}