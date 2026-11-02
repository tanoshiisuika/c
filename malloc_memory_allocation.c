/*
    Program name: malloc() Memory Allocation
    What this program does:
        Useful for understanding how memory is allocated dynamically for arrays and data.
*/

#include<stdio.h>
#include<stdlib.h>

/* Program execution starts here */
int main(){
    int *ptr; 
    int n;
    printf("Enter the number of integers: ");
    scanf("%d", &n);

    ptr = (int*) malloc(n * sizeof(int)); // malloc takes the number of bytes

    if(ptr == NULL){
        printf("Memory allocation failed\n");
        return 1;
    }

    for(int i = 0; i<n; i++){
        scanf("%d", &ptr[i]);
    }

    for(int i = 0; i<n; i++){
        printf("%d ", ptr[i]);
    }

    free(ptr); // release the memory
    ptr = NULL; // avoid dangling pointer
    /* End of program */
    return 0;
}