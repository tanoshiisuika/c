/*
 * Assignment 11.1 - PSCL185 C Programming Lab
 * Factorial of a number using RECURSION, required for computing
 * permutations and combinations in a lottery system.
 *
 *   n! = n * (n-1)!,  0! = 1! = 1
 */
#define __USE_MINGW_ANSI_STDIO 1   /* enable %llu support on MinGW */
#include <stdio.h>

unsigned long long factorial(int n);

int main(void)
{
    int n;

    printf("Enter a number: ");
    scanf("%d", &n);

    if (n < 0)
    {
        printf("Factorial not defined for negative numbers!\n");
        return 1;
    }

    printf("%d! = %llu\n", n, factorial(n));

    /* Bonus: lottery permutation/combination helper */
    {
        int r;
        printf("Enter r (items taken at a time) for P(n,r)/C(n,r): ");
        scanf("%d", &r);
        if (r >= 0 && r <= n)
        {
            unsigned long long p = factorial(n) / factorial(n - r);
            unsigned long long c = p / factorial(r);
            printf("P(%d,%d) = %llu | C(%d,%d) = %llu\n", n, r, p, n, r, c);
        }
        else
            printf("Invalid r for n = %d\n", n);
    }

    return 0;
}

/* Recursive factorial function */
unsigned long long factorial(int n)
{
    if (n <= 1)
        return 1ULL;
    return (unsigned long long)n * factorial(n - 1);
}
