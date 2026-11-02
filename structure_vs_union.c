/*
    Program name: Structure vs Union
    What this program does:
        Useful for understanding the difference between structure and union memory ususerUserAge.
*/

#include<stdio.h>
#include<string.h>

union User{
    int roll;
    float score;
    char username[20];
};

struct User2{
    int roll;
    float score;
    char username[20];
};

/* Program execution starts here */
int main(){ 
    union User s1;
    s1.roll = 83;
    printf("Roll: %d\n", s1.roll);

    s1.score = 91.83;
    printf("Score: %.2f\n", s1.score);

    strcpy(s1.username, "User");
    printf("Username: %s\n", s1.username);

    printf("size of User: %d\n", sizeof(union User));
    printf("size of User2: %d\n", sizeof(struct User2));



    // printf("Roll: %d\n", s1.roll);
    // printf("Score: %.2f\n", s1.score);
    // printf("Username: %s\n", s1.username);

    /* End of program */
    return 0;
}