/*
 * Assignment 4.1 - PSCL185 C Programming Lab
 * Quadratic equation root finder.
 * Reads coefficients a, b, c of ax^2 + bx + c = 0, determines the
 * type of roots from the discriminant (b^2 - 4ac) and displays them:
 *   discriminant > 0  -> two distinct real roots
 *   discriminant = 0  -> two equal real roots
 *   discriminant < 0  -> complex conjugate roots
 */
#include <stdio.h>
#include <math.h>

int main(void)
{
    float a, b, c, discriminant, root1, root2, realPart, imagPart;

    printf("Enter coefficients a, b, c of ax^2 + bx + c = 0: ");
    scanf("%f %f %f", &a, &b, &c);

    if (a == 0)
    {
        printf("Not a quadratic equation (a = 0)!\n");
        return 1;
    }

    discriminant = b * b - 4.0f * a * c;

    if (discriminant > 0)
    {
        root1 = (-b + sqrt(discriminant)) / (2 * a);
        root2 = (-b - sqrt(discriminant)) / (2 * a);
        printf("Roots are real and distinct.\n");
        printf("Root1 = %.2f, Root2 = %.2f\n", root1, root2);
    }
    else if (discriminant == 0)
    {
        root1 = root2 = -b / (2 * a);
        printf("Roots are real and equal.\n");
        printf("Root1 = Root2 = %.2f\n", root1);
    }
    else
    {
        realPart = -b / (2 * a);
        imagPart = sqrt(-discriminant) / (2 * a);
        printf("Roots are complex and imaginary.\n");
        printf("Root1 = %.2f + %.2fi\n", realPart, imagPart);
        printf("Root2 = %.2f - %.2fi\n", realPart, imagPart);
    }

    return 0;
}
