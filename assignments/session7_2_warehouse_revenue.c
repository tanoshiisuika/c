/*
 * Assignment 7.2 - PSCL185 C Programming Lab
 * Warehouse management: total revenue per branch.
 * Data: units shipped per product from each branch and the
 * revenue per unit of each product.
 *    revenue[branch] = SUM over products(units[branch][p] * price[p])
 */
#include <stdio.h>
#define BRANCHES 3
#define PRODUCTS 4

int main(void)
{
    float price[PRODUCTS];
    int units[BRANCHES][PRODUCTS];
    float totalRevenue[BRANCHES] = {0};
    int b, p;

    printf("----- Revenue per unit of %d products -----\n", PRODUCTS);
    for (p = 0; p < PRODUCTS; p++)
    {
        printf("Product %d: Rs. ", p + 1);
        scanf("%f", &price[p]);
    }

    printf("\n----- Units shipped per branch -----\n");
    for (b = 0; b < BRANCHES; b++)
    {
        printf("Branch %d:\n", b + 1);
        for (p = 0; p < PRODUCTS; p++)
        {
            printf("  Units of product %d: ", p + 1);
            scanf("%d", &units[b][p]);
        }
    }

    /* Calculate revenue for each branch */
    for (b = 0; b < BRANCHES; b++)
        for (p = 0; p < PRODUCTS; p++)
            totalRevenue[b] += units[b][p] * price[p];

    printf("\n----- Revenue Report -----\n");
    for (b = 0; b < BRANCHES; b++)
        printf("Branch %d Total Revenue: Rs. %.2f\n", b + 1, totalRevenue[b]);

    return 0;
}
