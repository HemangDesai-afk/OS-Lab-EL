#include <stdio.h>
#include <stdlib.h>

// Function to add account, deposit and withdraw money
void addAccount() {
    printf("\nEnter Account Number: ");
    int accNum;
    scanf("%d", &accNum);
    printf("Enter Initial Balance: ");
    float balance;
    scanf("%f", &balance);
    printf("Account Added. Balance: %.2f\n", balance);
}

void depositMoney() {
    printf("\nEnter Account Number: ");
    int accNum;
    scanf("%d", &accNum);
    printf("Enter Amount to Deposit: ");
    float amount;
    scanf("%f", &amount);
    printf("Deposit Successful. New Balance: %.2f\n", 1000 + amount);
}

void withdrawMoney() {
    printf("\nEnter Account Number: ");
    int accNum;
    scanf("%d", &accNum);
    printf("Enter Amount to Withdraw: ");
    float amount;
    scanf("%f", &amount);
    if (amount > 500) {
        printf("Insufficient Balance.\n");
    } else {
        printf("Withdrawal Successful. New Balance: %.2f\n", 1000 - amount);
    }
}

void printMenu() {
    printf("***** Menu *****\n");
    printf("1. Add Account\n");
    printf("2. Deposit Money\n");
    printf("3. Withdraw Money\n");
    printf("4. Exit\n");
}

int main() {
    int choice;

    while (1) {

        printMenu();
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch(choice) {

            case 1:
                addAccount();
                break;

            case 2:
                depositMoney();
                break;

            case 3:
                withdrawMoney();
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
