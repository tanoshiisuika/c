/*
 * Assignment 2.3 - PSCL185 C Programming Lab
 * Approximate sin(x) using Taylor/Maclaurin series expansion
 * (no built-in trigonometric library functions):
 *
 *   sin(x) = x - x^3/3! + x^5/5! - x^7/7! + ... (x in radians)
 *
 * Terms are computed iteratively using the relation
 *   term(n+1) = -term(n) * x^2 / ((n+2)*(n+1))
 * for performance (no repeated power/factorial computations).
 */
#include <stdio.h>
#include <math.h>       /* only PI and fabs used, no sin() */
#define PI 3.14159265358979
#define PRECISION 1e-6

int main(void)
{
    double x, term, sum;
    int n;

    printf("Enter angle in degrees: ");
    scanf("%lf", &x);
    x = (x * PI) / 180.0;          /* convert degrees -> radians */

    term = x;                      /* first term = x             */
    sum  = 0.0;
    n = 1;

    while (fabs(term) > PRECISION)
    {
        sum += term;
        term = -term * x * x / ((n + 1.0) * (n + 2.0));   /* next term */
        n += 2;
    }

    printf("sin(x) approximated = %.6f\n", sum);

    return 0;
}
