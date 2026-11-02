/*
    Program name: String Concatenation
    What this program does:
        Useful for learning how to join two strings using strcat().
*/

#include<stdio.h>
#include<string.h>

/* Program execution starts here */
int main(){ 
    char first[50] = "CodeWith";
    char second[] = "User"; 

    strcat(first, second); 
    printf("The first string is %s\n", first);
    /* End of program */
    return 0;
}