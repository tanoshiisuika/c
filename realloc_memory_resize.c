/*
    Program name: realloc() Memory Resize
    What this program does:
        Useful for learning how to resize an already allocated memory block.
*/

#include<stdio.h>
#include<stdlib.h>

/* Program execution starts here */
int main(){ 
    int n = 3;
    int *ptr = (int *) malloc(n * sizeof(int));

    ptr = realloc(ptr, 10*sizeof(int));
    
    /* End of program */
    return 0;
}