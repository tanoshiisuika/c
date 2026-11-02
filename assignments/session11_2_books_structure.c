/*
 * Assignment 11.2 - PSCL185 C Programming Lab
 * Uses a structure to store title, author and publication year of
 * MULTIPLE books, then displays the complete list.
 */
#include <stdio.h>
#define MAX_BOOKS 20

/* Book structure definition */
struct Book
{
    char title[50];
    char author[50];
    int  year;
};

int main(void)
{
    struct Book books[MAX_BOOKS];
    int n, i;

    printf("Enter number of books: ");
    scanf("%d", &n);

    if (n <= 0 || n > MAX_BOOKS)
    {
        printf("Invalid count!\n");
        return 1;
    }

    /* Read details of all books */
    for (i = 0; i < n; i++)
    {
        printf("\nBook %d:\n", i + 1);
        printf("  Title   : ");
        scanf(" %49[^\n]", books[i].title);
        printf("  Author  : ");
        scanf(" %49[^\n]", books[i].author);
        printf("  Year    : ");
        scanf("%d", &books[i].year);
    }

    /* Display the complete book list */
    printf("\n================== BOOK LIST ==================\n");
    printf("%-3s | %-30s | %-20s | %4s\n", "No", "Title", "Author", "Year");
    printf("------------------------------------------------\n");
    for (i = 0; i < n; i++)
        printf("%-3d | %-30s | %-20s | %4d\n",
               i + 1, books[i].title, books[i].author, books[i].year);
    printf("===============================================\n");

    return 0;
}
