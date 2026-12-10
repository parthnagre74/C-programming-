/*
 * Unit 1 - Experiment 1
 * Aim: Demonstrate basic I/O functions (scanf and printf) using
 *      different data types: int, float, double, char and string.
 */
#include <stdio.h>

int main() {
    int a;
    float b;
    double c;
    char ch;
    char name[50];

    // Input section
    printf("Enter an integer: ");
    scanf("%d", &a);
    printf("Enter a float value: ");
    scanf("%f", &b);
    printf("Enter a double value: ");
    scanf("%lf", &c);
    printf("Enter a single character: ");
    scanf(" %c", &ch);   // space before %c skips leftover newline/whitespace
    printf("Enter a string (name): ");
    scanf("%s", name);   // no & needed since name is an array

    // Output section
    printf("\n--- Output ---\n");
    printf("Integer entered   : %d\n", a);
    printf("Float entered     : %.2f\n", b);
    printf("Double entered    : %.2lf\n", c);
    printf("Character entered : %c\n", ch);
    printf("String entered    : %s\n", name);

    return 0;
}

/*
=============================== OUTPUT ===============================
Enter an integer: 25
Enter a float value: 3.14
Enter a double value: 9.87654
Enter a single character: A
Enter a string (name): John

--- Output ---
Integer entered   : 25
Float entered     : 3.14
Double entered    : 9.88
Character entered : A
String entered    : John
======================================================================
*/
