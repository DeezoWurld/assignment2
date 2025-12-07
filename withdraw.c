float withdraw(float balance) {
    float amount;

    printf("\nEnter amount to withdraw: ");
    scanf("%f", &amount);

    if (amount <= 0) {
        printf("Invalid amount. Withdrawal must be positive.\n");
        return balance;
    }

    if (amount > balance) {
        printf("Insufficient funds. Withdrawal cancelled.\n");
        return balance;
    }

    balance -= amount;
    printf("Withdrawal successful! New balance: %.2f\n", balance);

    return balance;
}

