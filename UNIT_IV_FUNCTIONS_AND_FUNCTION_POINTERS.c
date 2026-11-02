/*
    Unit IV: Prototypes, recursion, command-line arguments, function pointers,
    variadic parameters, and dynamic allocation.
    Compile: gcc -std=c11 -Wall -Wextra -pedantic UNIT_IV_FUNCTIONS_AND_FUNCTION_POINTERS.c -o unit4
*/

#include <stdarg.h>
#include <stdio.h>
#include <stdlib.h>

typedef int (*operation_fn)(int, int);

static int add(int left, int right);
static int multiply(int left, int right);
static unsigned long long factorial(unsigned int value);
static double average(size_t count, ...);
static inline int square(int value);

static int add(int left, int right)
{
    return left + right;
}

static int multiply(int left, int right)
{
    return left * right;
}

static unsigned long long factorial(unsigned int value)
{
    if (value < 2U) {
        return 1ULL;
    }
    return value * factorial(value - 1U);
}

static double average(size_t count, ...)
{
    va_list arguments;
    double sum = 0.0;

    va_start(arguments, count);
    for (size_t i = 0; i < count; ++i) {
        sum += va_arg(arguments, double);
    }
    va_end(arguments);
    return count == 0 ? 0.0 : sum / (double)count;
}

static inline int square(int value)
{
    return value * value;
}

int main(int argc, char *argv[])
{
    int values[] = {3, 5, 7};
    size_t value_count = sizeof values / sizeof values[0];
    int *dynamic_values = calloc(value_count, sizeof *dynamic_values);
    operation_fn operation = add;

    printf("Program name: %s\n", argc > 0 ? argv[0] : "program");
    printf("Command-line arguments: %d\n", argc - 1);
    for (int i = 1; i < argc; ++i) {
        printf("argv[%d] = %s\n", i, argv[i]);
    }

    if (dynamic_values == NULL) {
        fprintf(stderr, "Could not allocate memory.\n");
        return 1;
    }
    for (size_t i = 0; i < value_count; ++i) {
        dynamic_values[i] = values[i];
    }

    printf("Function pointer (add): %d\n", operation(6, 4));
    operation = multiply;
    printf("Function pointer (multiply): %d\n", operation(6, 4));
    printf("Recursive factorial(5): %llu\n", factorial(5U));
    printf("Variadic average: %.2f\n", average(3, 2.0, 4.0, 6.0));
    printf("Inline square(8): %d\n", square(8));

    int *larger_values = realloc(dynamic_values, 5 * sizeof *dynamic_values);
    if (larger_values == NULL) {
        free(dynamic_values);
        fprintf(stderr, "Could not resize memory.\n");
        return 1;
    }
    dynamic_values = larger_values;
    dynamic_values[3] = 9;
    dynamic_values[4] = 11;
    printf("Dynamic array: ");
    for (size_t i = 0; i < 5; ++i) {
        printf("%d ", dynamic_values[i]);
    }
    putchar('\n');

    free(dynamic_values);
    return 0;
}
