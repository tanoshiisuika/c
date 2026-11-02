/*
    Program name: Read and Write File Example
    What this program does:
        Useful for learning how to read data from a file and write output to another file.
*/

#include<stdio.h>

int veryComplicatedFunc(int x);

/* Program execution starts here */
int main(){
    printf("Hello World\n");
    int a = 45;
    int b = 5;
    int c = veryComplicatedFunc(b);
    /* End of program */
    return 0;
}

int veryComplicatedFunc(int x){
    // It takes 7 hours to calculate this value
    return 7;
}