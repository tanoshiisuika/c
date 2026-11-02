/*
 * Assignment 6.1 - PSCL185 C Programming Lab
 * College library digital bookshelf: books sorted by Book ID.
 * Uses binary search (efficient for sorted data, O(log n)) to
 * check whether a given Book ID is available on the shelf.
 */
#include <stdio.h>
#define NUM_BOOKS 8

int main(void)
{
    int bookIds[NUM_BOOKS] = {101, 205, 310, 415, 520, 625, 730, 840};
    int key, low, high, mid, found = -1;
    int i;

    printf("Available Book IDs: ");
    for (i = 0; i < NUM_BOOKS; i++)
        printf("%d ", bookIds[i]);
    printf("\n");

    printf("Enter Book ID to search: ");
    scanf("%d", &key);

    low = 0;
    high = NUM_BOOKS - 1;

    while (low <= high)
    {
        mid = (low + high) / 2;

        if (bookIds[mid] == key)
        {
            found = mid;
            break;
        }
        else if (key > bookIds[mid])
            low = mid + 1;
        else
            high = mid - 1;
    }

    if (found != -1)
        printf("Book with ID %d is AVAILABLE at shelf position %d.\n", key, found + 1);
    else
        printf("Book with ID %d is NOT available on the shelf.\n", key);

    return 0;
}
