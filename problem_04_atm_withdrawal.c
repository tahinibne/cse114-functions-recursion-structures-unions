#include <stdio.h>

int checkBalance(int balance, int amount) {
    return (balance >= amount);
}

int validateWithdrawal(int amount) {
    return (amount > 0 && amount % 500 == 0);
}

int withdrawMoney(int balance, int amount) {
    return balance - amount;
}

void displayTransaction(int status, int withdrawn, int remaining) {
    printf("\n");
    if (status == 1) {
        printf("Transaction Status : Successful\n");
        printf("Amount Withdrawn   : Tk %d\n", withdrawn);
        printf("Remaining Balance  : Tk %d\n", remaining);
    } else if (status == 2) {
        printf("Transaction Status : Failed (Insufficient Balance)\n");
        printf("Remaining Balance  : Tk %d\n", remaining);
    } else {
        printf("Transaction Status : Failed (Invalid Amount)\n");
        printf("Remaining Balance  : Tk %d\n", remaining);
    }
}

int main() {
    int balance, amount, newBalance;

    printf("Enter account balance: ");
    scanf("%d", &balance);

    printf("Enter withdrawal amount: ");
    scanf("%d", &amount);

    if (validateWithdrawal(amount) == 0) {
        displayTransaction(0, 0, balance);
    } else if (checkBalance(balance, amount) == 0) {
        displayTransaction(2, 0, balance);
    } else {
        newBalance = withdrawMoney(balance, amount);
        displayTransaction(1, amount, newBalance);
    }

    return 0;
}
