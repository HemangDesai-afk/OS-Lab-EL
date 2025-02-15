#include <stdio.h>
#include <stdlib.h>

// Function to calculate area of circle, square and rectangle
float calculateCircleArea(float radius) {
    return 3.14159 * (radius * radius);
}

void printMenu() {
    printf("***** Menu *****\n");
    printf("1. Calculate Circle Area\n");
    printf("2. Calculate Square Area\n");
    printf("3. Calculate Rectangle Area\n");
    printf("4. Exit\n");
}

int main() {
    int choice;
    float radius, length, width;

    while (1) {

        printMenu();
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch(choice) {

            case 1:
                printf("\nEnter Radius of circle: ");
                scanf("%f", &radius);
                printf("Area of Circle = %.2f\n", calculateCircleArea(radius));
                break;

            case 2:
                printf("\nEnter Length and Width: ");
                scanf("%f %f", &length, &width);
                printf("Area of Square = %.2f\n", length * width);
                break;

            case 3:
                printf("\nEnter Length and Width: ");
                scanf("%f %f", &length, &width);
                printf("Area of Rectangle = %.2f\n", length * width);
                break;

            case 4:
                printf("Exiting...\n");
                exit(0);

            default:
                printf("Invalid choice. Please choose again.\n");
        }
    }

    return 0;
}
