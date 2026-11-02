/*
    Program name: Dynamic Memory Allocation
    What this program does:
        Useful for understanding runtime memory allocation and memory manuserUserAgement in C.
*/

#include<stdio.h>
#include<stdlib.h>

/* Program execution starts here */
int main(){
    int n;
    printf("How many users\n");
    scanf("%d", &n);

    // int arr[n]; // Not allowed in C
    int *ptr = (int*) malloc(n*sizeof(int));

    /* End of program */
    return 0;
}