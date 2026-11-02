/*
 * Assignment 8.2 - PSCL185 C Programming Lab
 * Search a user-provided keyword within a course description
 * string and indicate whether the keyword was found or not.
 * (Case-insensitive manual substring search without strstr.)
 */
#include <stdio.h>
#include <string.h>
#include <ctype.h>

/* Case-insensitive substring search: returns 1 if found, else 0 */
int containsKeyword(const char *text, const char *word)
{
    int tLen = (int)strlen(text);
    int wLen = (int)strlen(word);
    int i, j, match;

    for (i = 0; i <= tLen - wLen; i++)
    {
        match = 1;
        for (j = 0; j < wLen; j++)
        {
            if (tolower((unsigned char)text[i + j]) != tolower((unsigned char)word[j]))
            {
                match = 0;
                break;
            }
        }
        if (match)
            return 1;
    }
    return 0;
}

int main(void)
{
    char description[300];
    char keyword[50];

    printf("Enter course description: ");
    fgets(description, sizeof(description), stdin);
    description[strcspn(description, "\n")] = '\0';   /* strip newline */

    printf("Enter keyword to search: ");
    scanf("%49s", keyword);

    printf("\nDescription : %s\n", description);
    printf("Keyword     : %s\n", keyword);

    if (containsKeyword(description, keyword))
        printf("Result      : Keyword FOUND in the course description.\n");
    else
        printf("Result      : Keyword NOT FOUND in the course description.\n");

    return 0;
}
