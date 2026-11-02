/*
    Program name: Reading Text from a File
    What this program does:
        Useful for showing how text data can be read and displayed from a file.
*/

#include<stdio.h>

/* Program execution starts here */
int main(){
    FILE *ptr;
    char str[100];
    ptr = fopen("user.txt", "r");

    if(ptr == NULL){
        printf("There was an issue opening the file");
        return 1;
    }

    fgets(str, 100, ptr);
    printf("The file content is %s", str);
    fgets(str, 100, ptr);
    printf("The file content is %s", str);
    fgets(str, 100, ptr);
    printf("The file content is %s", str);
    /* End of program */
    return 0;
}