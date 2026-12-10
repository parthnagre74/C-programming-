/*
 * Unit 3 - Experiment 2
 * Aim: Accept the elements of a one-dimensional array and calculate
 *      the sum of all its elements.
 */
#include <stdio.h>

int main() {
    int arr[100], n, i, sum = 0;

    printf("Enter the number of elements: ");
    scanf("%d", &n);

    printf("Enter %d elements: ", n);
    for (i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    for (i = 0; i < n; i++) {
        sum = sum + arr[i];
    }

    printf("Sum of the array elements = %d\n", sum);

    return 0;
}

/*
=============================== OUTPUT ===============================
Enter the number of elements: 5
Enter 5 elements: 10 20 30 40 50
Sum of the array elements = 150
======================================================================
*/
