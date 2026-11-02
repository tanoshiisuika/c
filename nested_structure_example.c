/*
    Program name: Nested Structure Example
    What this program does:
        Useful for understanding how one structure can contain another structure.
*/

#include<stdio.h>
#include<string.h>

struct Address{
    int pincode;
    char city[30];
};

struct User{
    char username[30];
    struct Address addr;
};

void printUser(struct User);

/* Program execution starts here */
int main(){
    printf("Nested Structures\n");
    struct User std;
    // std.username = "User"; // You must not do this 
    strcpy(std.username, "User");
    std.addr.pincode = 344564;
    strcpy(std.addr.city, "Delhi");
    printUser(std);
    /* End of program */
    return 0;
}

void printUser(struct User std){
    printf("The username of user is: %s\n", std.username);
    printf("The pin of user is: %d\n", std.addr.pincode);
    printf("The city of user is: %s\n", std.addr.city); 
}
