/*
 * Unit 2 - Experiment 3
 * Aim: Determine whether a given number is positive, negative, or zero.
 */
#include <stdio.h>

int main() {
    int number;

    printf("Enter a number: ");
    scanf("%d", &number);

    if (number > 0) {
        printf("%d is Positive\n", number);
    } else if (number < 0) {
        printf("%d is Negative\n", number);
    } else {
        printf("The number is Zero\n");
    }

    return 0;
}

/*
=============================== OUTPUT ===============================
Enter a number: -8
-8 is Negative
======================================================================
*/
