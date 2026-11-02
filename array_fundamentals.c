/*
    Program name: Array Fundamentals
    What this program does:
        Useful for understanding arrays, indexing, traversal, modification, and 2D arrays.
*/

#include <stdio.h>

/*
    This file contains several small array examples.
    In a real C program, you normally keep only ONE main() function.
 
*/

/*
    Example 1: Declaring and accessing array elements
    - userUserAge[5] creates an array of 5 integers.
    - The values are assigned at the time of declaration.
    - userUserAge[0] refers to the first element of the array.
*/
/* Program execution starts here */
int main() {
    int userUserAge[5] = {10, 20, 30, 40, 50};

    printf("1st element of array is %d\n", userUserAge[0]);
    /* End of program */
    return 0;
}


/*
    Example 2: Taking input from the user and storing it in an array
    - arr[5] is declared but not initialized.
    - The loop runs 5 times to accept 5 integers.
    - scanf("%d", &arr[i]) reads an integer and stores it in arr[i].
    - &arr[i] gives the memory address of the current element.
*/
int main2() {
    int arr[5];

    for (int i = 0; i < 5; i++) {
        printf("Enter element %d: ", i + 1);
        scanf("%d", &arr[i]);
    }

    printf("You entered: ");
    for (int i = 0; i < 5; i++) {
        printf("%d ", arr[i]);
    }
    return 0;
}

/*
    Example 3: Traversing an array to find the sum
    - arr[] is initialized with 5 values.
    - sum is initialized to 0 to accumulate the total.
    - Each element is added one by one in the loop.
    - The loop index i moves from 0 to 4.
*/
int main3() {
    int arr[] = {10, 20, 30, 40, 50};
    int sum = 0;

    for (int i = 0; i < 5; i++) {
        sum += arr[i];
    }

    printf("Sum = %d", sum);
    return 0;
}

/*
    Example 4: Modifying an array element
    - arr[3] is an array of three integers.
    - arr[1] refers to the second element (index 1).
    - Assigning a new value updates that element in memory.
*/
int main4() {
    int arr[3] = {2, 4, 6};

    arr[1] = 10;              // replace the second element with 10
    printf("%d", arr[1]);    // Output: 10
    return 0;
}

/*
    Example 5: Passing an array to a function
    - Arrays are passed to functions by reference, not by value.
    - The function receives the base address of the array.
    - size tells the function how many elements to print.
*/
void printArray(int arr[], int size) {
    for (int i = 0; i < size; i++) {
        printf("%d ", arr[i]);
    }
}

int main7() {
    int numbers[] = {1, 2, 3, 4, 5};

    printArray(numbers, 5);
    return 0;
}

/*
    Example 6: 2D array (matrix)
    - A 2D array is basically an array of arrays.
    - matrix[2][3] means 2 rows and 3 columns.
    - Nested loops are used to access every element.
    - The outer loop selects a row and the inner loop selects a column.
*/
int main5() {
    int matrix[2][3] = {
        {1, 2, 3},
        {4, 5, 6}
    };

    for (int i = 0; i < 2; i++) {
        for (int j = 0; j < 3; j++) {
            printf("%d ", matrix[i][j]);
        }
        printf("\n");
    }

    return 0;
}

/*
    Example 7: Finding the maximum value in an array
    - max is initialized with the first element.
    - The loop starts from index 1 because index 0 is already used.
    - If arr[i] is greater than max, update max.
    - After the loop, max contains the largest number.
*/
int main6() {
    int arr[5] = {12, 45, 23, 67, 34};
    int max = arr[0];

    for (int i = 1; i < 5; i++) {
        if (arr[i] > max) {
            max = arr[i];
        }
    }

    printf("Maximum element = %d", max);
    return 0;
}