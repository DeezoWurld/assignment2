float deposit(float balance) {
    float amount;

    printf("\nEnter amount to deposit: ");
    scanf("%f", &amount);

    if (amount <= 0) {
        printf("Invalid amount. Deposit must be positive.\n");
        return balance;
    }

    balance += amount;
    printf("Deposit successful! New balance: %.2f\n", balance);

    return balance;
}

