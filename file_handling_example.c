/*
    Program name: File Handling Example
    What this program does:
        Useful for learning basic file operations and reading file content in C.
*/

#include<stdio.h>

/* Program execution starts here */
int main(){
    FILE *fptr;
    char str[] = "Hey I am good\nhope you are good too";
    fptr = fopen("user.txt", "a");
    fprintf(fptr, str);
    fclose(fptr);
    /* End of program */
    return 0;
}