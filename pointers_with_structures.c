/*
    Program name: Pointers with Structures
    What this program does:
        Useful for learning how pointers access and manipulate structure members.
*/

#include<stdio.h>
#include<string.h>

struct User{
    int roll;
    float score;
    char username[30];
};

/* Program execution starts here */
int main(){ 
    struct User s1, s2, s3;
    struct User *s1ptr, *s2ptr, *s3ptr; 

    s1ptr = &s1;
    s2ptr = &s2;
    s3ptr = &s3;

    // (*s1ptr).roll = 1001; // Same as s1.roll = 1001 
    // (*s1ptr).score = 10.11;
    strcpy((*s1ptr).username , "User");

    // Instead of above 3 lines, we can use the -> operator
    s1ptr->roll = 1001; // Same as s1.roll = 1001 
    s1ptr->score = 10.11; 
    // Writing s1ptr->roll is same as writing (*s1ptr).roll

    printf("The value of s1 is %d %f %s",s1ptr->roll, s1ptr->score, s1ptr->username );
    /* End of program */
    return 0;
}