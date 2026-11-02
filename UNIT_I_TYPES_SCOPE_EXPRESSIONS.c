/*
    Unit I: Basic types, expressions, scope, storage classes, and qualifiers.
    Compile: gcc -std=c11 -Wall -Wextra -pedantic UNIT_I_TYPES_SCOPE_EXPRESSIONS.c -o unit1
*/

#include <stdio.h>

static int file_scope_count = 1; /* static gives this name file-only linkage. */
int shared_value = 25; /* External linkage; another source file may declare this with extern. */

static void show_scope_and_storage(void)
{
    int block_value = 10;
    static int calls = 0; /* Retains its value between function calls. */
    ++calls;

    printf("Call %d; block value = %d; file-scope value = %d\n",
           calls, block_value, file_scope_count);
    {
        int block_value = 20; /* Inner block hides the outer variable. */
        printf("Inner block value = %d\n", block_value);
    }
}

int main(void)
{
    signed char small_number = -8;
    unsigned int count = 12U;
    long long population = 8000000000LL;
    long double precise_value = 3.141592653589793238L;
    const double tax_rate = 0.18;
    const signed char *read_only_pointer = &small_number;
    unsigned int *const fixed_pointer = &count; /* Pointer itself cannot be reassigned. */
    volatile int changing_status = 0; /* Can change outside ordinary program flow. */
    int left = 7;
    int right = 3;
    double quotient = (double)left / right;

    printf("Types: %d, %u, %lld, %.18Lf\n",
           small_number, count, population, precise_value);
    printf("Expression: %d + %d = %d; quotient = %.3f\n",
           left, right, left + right, quotient);
    printf("Const value = %.2f; pointed value = %d\n",
           tax_rate, *read_only_pointer);

    *fixed_pointer += 1;
    printf("Updated count = %u\n", count);
    changing_status = 1;
    printf("Volatile status = %d; shared value = %d\n",
           changing_status, shared_value);

    show_scope_and_storage();
    show_scope_and_storage();

    /*
       In a typical hosted implementation, a process has code, static data,
       a stack for function calls, and a heap for dynamic allocations.
       Exact layout and addresses are implementation- and OS-dependent.
       A compiler translates source to object code; the linker combines
       object files and libraries to create an executable.
    */
    return 0;
}
