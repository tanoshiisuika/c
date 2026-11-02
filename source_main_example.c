/*
    Program name: Source Main Example
    What this program does:
        Useful for learning how a C project can be structured with a main source file.
*/

#include<stdio.h>
#include<stdlib.h>


int func1(int x, int y);
/* Program execution starts here */
int main(){ 
    int a = 34;
    float b = 3.2;
    int arr[5];
    printf("Hello World");
    func1(3, 5);
    // int arr[56]; // Cannot be done directly like this if arr is already defined

    /* There are two types of memory allocations
    - Static Memory Allocation - We use stack for this
    - Dynamic Memory Allocation - We use heap for this
    */
    /* End of program */
    return 0;
}

int func1(int x, int y){
    return x-y;
}