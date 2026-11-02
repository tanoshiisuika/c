/*
 * Assignment 1.1 - PSCL185 C Programming Lab
 * A robot on a 2D plane travels in a straight line between locations.
 * This program calculates the shortest travel distance between two
 * locations using their coordinates and the distance formula:
 *        d = sqrt((x2-x1)^2 + (y2-y1)^2)
 */
#include <stdio.h>
#include <math.h>

int main(void)
{
    float x1, y1, x2, y2, distance;

    printf("Enter coordinates of Location A (x1 y1): ");
    scanf("%f %f", &x1, &y1);

    printf("Enter coordinates of Location B (x2 y2): ");
    scanf("%f %f", &x2, &y2);

    distance = sqrt((x2 - x1) * (x2 - x1) + (y2 - y1) * (y2 - y1));

    printf("\nShortest travel distance between A(%.2f, %.2f) and B(%.2f, %.2f) = %.2f units\n",
           x1, y1, x2, y2, distance);

    return 0;
}
