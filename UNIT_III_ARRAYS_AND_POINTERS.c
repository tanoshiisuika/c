/*
    Unit III: Arrays, strings, multidimensional arrays, and pointer operations.
    Compile: gcc -std=c11 -Wall -Wextra -pedantic UNIT_III_ARRAYS_AND_POINTERS.c -o unit3
*/

#include <stdio.h>

static int sum_array(const int values[], size_t length)
{
    int sum = 0;
    for (size_t i = 0; i < length; ++i) {
        sum += values[i];
    }
    return sum;
}

static void print_matrix(size_t rows, size_t columns,
                         int matrix[rows][columns])
{
    for (size_t row = 0; row < rows; ++row) {
        for (size_t column = 0; column < columns; ++column) {
            printf("%d ", matrix[row][column]);
        }
        putchar('\n');
    }
}

int main(void)
{
    int numbers[] = {4, 8, 12, 16};
    int *pointer = numbers; /* The array expression converts to its first element's address. */
    int **pointer_to_pointer = &pointer;
    char message[] = "C strings end with a null character";
    int matrix[2][3] = {{1, 2, 3}, {4, 5, 6}};
    int (*row_pointer)[3] = matrix; /* Pointer to an entire three-element row. */

    printf("First element: %d; second via pointer arithmetic: %d\n",
           *pointer, *(pointer + 1));
    printf("First element via double indirection: %d\n", **pointer_to_pointer);
    printf("Second row, first element via row pointer: %d\n",
           (* (row_pointer + 1))[0]);
    printf("Array sum: %d\n", sum_array(numbers, sizeof numbers / sizeof numbers[0]));
    printf("String: %s\n", message);

    puts("Two-dimensional array:");
    print_matrix(2, 3, matrix);

    /*
       A variable-length array (VLA) uses a runtime size in C implementations
       that support this optional C11 feature. Keep the size positive.
    */
    int length;
    printf("Enter a positive VLA length (1-20): ");
    if (scanf("%d", &length) != 1 || length < 1 || length > 20) {
        fprintf(stderr, "Length must be from 1 through 20.\n");
        return 1;
    }
    int runtime_array[length];
    for (int i = 0; i < length; ++i) {
        runtime_array[i] = (i + 1) * 2;
    }
    printf("VLA values: ");
    for (int i = 0; i < length; ++i) {
        printf("%d ", runtime_array[i]);
    }
    putchar('\n');

    return 0;
}
