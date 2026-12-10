/*
 * Unit 2 - Experiment 4
 * Aim: Menu-driven calculator using switch-case that repeatedly performs
 *      arithmetic operations until the user chooses to exit.
 */
#include <stdio.h>

int main() {
    int choice;
    float num1, num2, result;

    do {
        printf("\n----- Menu-Driven Calculator -----\n");
        printf("1. Addition\n");
        printf("2. Subtraction\n");
        printf("3. Multiplication\n");
        printf("4. Division\n");
        printf("5. Exit\n");
        printf("Enter your choice (1-5): ");
        scanf("%d", &choice);

        if (choice == 5) {
            printf("Exiting the calculator. Goodbye!\n");
            break;
        }

        if (choice >= 1 && choice <= 4) {
            printf("Enter two numbers: ");
            scanf("%f %f", &num1, &num2);
        } else {
            printf("Invalid choice! Please try again.\n");
            continue;
        }

        switch (choice) {
            case 1:
                result = num1 + num2;
                printf("Result: %.2f + %.2f = %.2f\n", num1, num2, result);
                break;
            case 2:
                result = num1 - num2;
                printf("Result: %.2f - %.2f = %.2f\n", num1, num2, result);
                break;
            case 3:
                result = num1 * num2;
                printf("Result: %.2f * %.2f = %.2f\n", num1, num2, result);
                break;
            case 4:
                if (num2 != 0) {
                    result = num1 / num2;
                    printf("Result: %.2f / %.2f = %.2f\n", num1, num2, result);
                } else {
                    printf("Error: Division by zero is not allowed.\n");
                }
                break;
        }
    } while (choice != 5);

    return 0;
}

/*
=============================== OUTPUT ===============================

----- Menu-Driven Calculator -----
1. Addition
2. Subtraction
3. Multiplication
4. Division
5. Exit
Enter your choice (1-5): 1
Enter two numbers: 10 5
Result: 10.00 + 5.00 = 15.00

----- Menu-Driven Calculator -----
1. Addition
2. Subtraction
3. Multiplication
4. Division
5. Exit
Enter your choice (1-5): 4
Enter two numbers: 20 4
Result: 20.00 / 4.00 = 5.00

----- Menu-Driven Calculator -----
1. Addition
2. Subtraction
3. Multiplication
4. Division
5. Exit
Enter your choice (1-5): 5
Exiting the calculator. Goodbye!
======================================================================
*/
