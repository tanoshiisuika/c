/*
    Program name: typedef Alias Demo
    What this program does:
        Useful for learning how typedef simplifies complex or repeated type usernames.
*/

#include<stdio.h>

typedef struct User{
    int roll;
    float score;
    char username[20];
} User;

typedef int myInt; // nickusername or alias for int now is myInt

/* Program execution starts here */
int main(){
    // typedef stands for type definition and it allows us to create a nickusername or alias for an existing data type. 
    printf("Typedef in C\n");
    User s1;
    User s2;
    myInt a=123;
    int b=4;
    printf("The value of a is %d and b is %d\n", a, b);
    /* End of program */
    return 0;
}