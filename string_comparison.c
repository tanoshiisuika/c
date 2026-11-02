/*
    Program name: String Comparison
    What this program does:
        Useful for learning how to compare strings using strcmp().
*/

#include<stdio.h>
#include<string.h>

/* Program execution starts here */
int main(){ 
    char str1[] = "Hello"; 
    char str2[] = "Hello"; 
    char str3[] = "World"; 
 
    printf("The comparison results into %d\n", strcmp(str1, str2));
    printf("The comparison results into %d\n", strcmp(str1, str3));
    /* End of program */
    return 0;
}

/*
     0   → equal
    <0  → first < second
    >0  → first > second
*/