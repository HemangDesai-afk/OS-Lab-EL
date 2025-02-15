#include <stdio.h>
#include <stdlib.h>

// Function to add, subtract and multiply numbers, as well as calculate square root, exponentiation and absolute value
void addNumbers() {
    printf("\nEnter two numbers: ");
    int num1, num2;
    scanf("%d %d", &num1, &num2);
    printf("Result: %.2f\n", (float)num1 + num2);
}

void subtractNumbers() {
    printf("\nEnter two numbers: ");
    int num1, num2;
    scanf("%d %d", &num1, &num2);
    if (num2 > num1) {
        printf("Error.\n");
    } else {
        printf("Result: %.2f\n", (float)num1 - num2);
    }
}

void multiplyNumbers() {
    printf("\nEnter two numbers: ");
    int num1, num2;
    scanf("%d %d", &num1, &num2);
    printf("Result: %.2f\n", (float)num1 * num2);
}

void calculateSquareRoot() {
    printf("\nEnter number: ");
    float num;
    scanf("%f", &num);
    if (num < 0) {
        printf("Error.\n");
    } else {
        printf("Result: %.2f\n", sqrt(num));
    }
}

void exponentiation() {
    printf("\nEnter two numbers: ");
    int base, exponent;
    scanf("%d %d", &base, &exponent);
    printf("Result: %.2f\n", (float)pow(base, exponent));
}

void absoluteValue() {
    printf("\nEnter number: ");
    float num;
    scanf("%f", &num);
    if (num < 0) {
        printf("Result: %.2f\n", -num);
    } else {
        printf("Result: %.2f\n", num);
    }
}

void printMenu() {
    printf("***** Menu *****\n");
    printf("1. Add two numbers\n");
    printf("2. Subtract two numbers\n");
    printf("3. Multiply two numbers\n");
    printf("4. Calculate square root\n");
    printf("5. Perform exponentiation\n");
    printf("6. Get absolute value\n");
    printf("7. Exit\n");
}

int main() {
    int choice;

    while (1) {

        printMenu();
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch(choice) {

            case 1:
                addNumbers();
                break;

            case 2:
                subtractNumbers();
                break;

            case 3:
                multiplyNumbers();
                break;

            case 4:
                calculateSquareRoot();
                break;

            case 5:
                exponentiation();
                break;

            case 6:
                absoluteValue();
                break;

            case 7:
                printf("Exiting...\n");
                exit(0);

            default:
                printf("Invalid choice. Please choose again.\n");
        }
    }

    return 0;
}
