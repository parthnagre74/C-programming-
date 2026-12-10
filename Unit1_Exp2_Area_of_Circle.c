/*
 * Unit 1 - Experiment 2
 * Aim: Calculate the area of a circle for a given radius.
 */
#include <stdio.h>
#define PI 3.14159

int main() {
    float radius, area;

    printf("Enter the radius of the circle: ");
    scanf("%f", &radius);

    area = PI * radius * radius;

    printf("Area of the circle = %.2f\n", area);

    return 0;
}

/*
=============================== OUTPUT ===============================
Enter the radius of the circle: 5
Area of the circle = 78.54
======================================================================
*/
