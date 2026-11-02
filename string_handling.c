/*
    Program name: String Handling
    What this program does:
        Useful for learning how strings are stored, read, and processed in C.
*/

#include <stdio.h>
#include <string.h>
/* Program execution starts here */
int main() {
    char str1[20] = "Hello";
char str2[] = {'H', 'e', 'l', 'l', 'o', '\0'};
char username[50];
    printf("Enter your username: ");
    scanf("%s", username); // Note: scanf stops reading at the first space
    printf("Hello, %s!", username);
    /* End of program */
    return 0;   
    //fgets(username, sizeof(username), stdin);

}


 
int main2() {
    char str1[50] = "Hello";
    char str2[50] = "World";
 
    printf("Length of str1: %lu\n", strlen(str1));
 
    strcat(str1, str2);
    printf("Concatenated String: %s\n", str1);
 
    strcpy(str2, "C LanguuserUserAge");
    printf("Copied String: %s\n", str2);
 
    printf("Comparison Result: %d\n", strcmp("abc", "abd"));
    return 0;
}