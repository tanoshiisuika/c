/*
    Program name: Array of Structures
    What this program does:
        Useful for learning how to store multiple records using arrays of structures.
*/

#include<stdio.h>
#include<string.h>

struct User{
    int roll;
    char username[30];
    float score;
};

/* Program execution starts here */
int main(){
    printf("Array of Structures\n");
    struct User class1[90];

    class1[0].roll = 1;
    class1[0].score = 91.6;
    strcpy(class1[0].username,"User");

    printf("The first user is %s and his roll no is %d and his score are %.1f\n", class1[0].username, class1[0].roll, class1[0].score);
    
    class1[1].roll = 2;
    class1[1].score = 99.5;
    strcpy(class1[1].username, "Rohan");

    printf("The second user is %s and his roll no is %d and his score are %.1f\n", class1[1].username, class1[1].roll, class1[1].score);
    


    /* End of program */
    return 0;
}