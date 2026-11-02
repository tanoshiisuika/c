/*
    Practice: Read a small integer array and find its sum, average, and maximum.
    The helper receives an array and its length, as in a normal C array parameter.
*/

#include <stdio.h>

static int find_maximum(const int values[], size_t length)
{
    int maximum = values[0];
    for (size_t i = 1; i < length; ++i) {
        if (values[i] > maximum) {
            maximum = values[i];
        }
    }
    return maximum;
}

int main(void)
{
    int values[20];
    int count;
    int sum = 0;

    printf("How many integers (1-20)? ");
    if (scanf("%d", &count) != 1 || count < 1 || count > 20) {
        fprintf(stderr, "Count must be from 1 through 20.\n");
        return 1;
    }

    for (int i = 0; i < count; ++i) {
        printf("Value %d: ", i + 1);
        if (scanf("%d", &values[i]) != 1) {
            fprintf(stderr, "Please enter a valid integer.\n");
            return 1;
        }
        sum += values[i];
    }

    printf("Sum = %d\nAverage = %.2f\nMaximum = %d\n",
           sum, (double)sum / count, find_maximum(values, (size_t)count));
    return 0;
}
