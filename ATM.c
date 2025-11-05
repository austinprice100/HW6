#include <stdio.h>

int main() {
    int choice;
    float balance = 1000, amount;

    do {
        printf("\nWelcome to the ATM!\n");
        printf("1. Check Balance\n2. Deposit\n3. Withdraw\n4. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                printf("Your balance is $%.2f\n", balance);
                break;
            case 2:
                printf("Enter deposit amount: ");
                scanf("%f", &amount);
                balance += amount;
                printf("Deposit successful. New balance: $%.2f\n", balance);
                break;
            case 3:
                printf("Enter withdraw amount: ");
                scanf("%f", &amount);
                if (amount > balance)
                    printf("Insufficient funds.\n");
                else {
                    balance -= amount;
                    printf("Withdraw successful. New balance: $%.2f\n", balance);
                }
                break;
            case 4:
                printf("Thank you for using the ATM!\n");
                break;
            default:
                printf("Invalid choice.\n");
        }
    } while (choice != 4);

    return 0;
}
