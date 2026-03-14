#include <stdio.h>

int main() {
    int pin;
    double balance = 5000.00;
    double amount;
    int choice;

    printf("=== ATM BANKING SYSTEM ===\n\n");

    printf("Enter your PIN: ");
    scanf("%d", &pin);

    if (pin != 1234) {
        printf("Incorrect PIN. Card blocked.\n");
        return 0;
    }

    printf("PIN accepted. Welcome!\n\n");
    printf("1. Check Balance\n");
    printf("2. Withdraw\n");
    printf("3. Deposit\n");
    printf("Choose an option: ");
    scanf("%d", &choice);

    switch (choice) {
        case 1:
            printf("\nCurrent Balance: $%.2f\n", balance);
            break;
        case 2:
            printf("Enter amount to withdraw: $");
            scanf("%lf", &amount);
            if (amount > balance) {
                printf("Insufficient funds.\n");
            } else if (amount <= 0) {
                printf("Invalid amount.\n");
            } else {
                balance -= amount;
                printf("Withdrawal successful. Remaining balance: $%.2f\n", balance);
            }
            break;
        case 3:
            printf("Enter amount to deposit: $");
            scanf("%lf", &amount);
            if (amount <= 0) {
                printf("Invalid amount.\n");
            } else {
                balance += amount;
                printf("Deposit successful. New balance: $%.2f\n", balance);
            }
            break;
        default:
            printf("Invalid option.\n");
    }

    return 0;
}
