/*
    Program name: Structure Example
    What this program does:
        Useful for learning how to store different data types together in a single structure.
*/

#include<stdio.h>
#include<string.h>

struct User{
    int roll;
    float score;
    char username[20];
};

/* Program execution starts here */
int main(){
    // int roll[30];
    // char username[30][10];
    // float score[30];
    // In order to create a variable of type int we do something like: 
    int a;

    // In a similar way in order to create a variable of type "struct User" we do something like:
    struct User user;
    user.roll = 34;
    user.score = 45.2;
    strcpy(user.username, "User");

    printf("%d %f %s", user.roll, user.score, user.username);

    /* End of program */
    return 0;
}