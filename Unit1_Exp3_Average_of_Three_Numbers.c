/*
 * Unit 1 - Experiment 3
 * Aim: Calculate the average of three numbers.
 */
#include <stdio.h>

int main() {
    float a, b, c, average;

    printf("Enter three numbers: ");
    scanf("%f %f %f", &a, &b, &c);

    average = (a + b + c) / 3;

    printf("Average of the three numbers = %.2f\n", average);

    return 0;
}

/*
=============================== OUTPUT ===============================
Enter three numbers: 10 20 30
Average of the three numbers = 20.00
======================================================================
*/
