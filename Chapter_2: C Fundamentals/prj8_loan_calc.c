#include <stdio.h>

int main(void) {
    // Definitions.
    float loan, interest_rate, month_payment, balance;

    // Get input.
    printf("Enter amount of loan: ");
    scanf("%f", &loan);

    printf("Enter interest interest_rate: ");
    scanf("%f", &interest_rate);

    printf("Enter monthly payment: ");
    scanf("%f", &month_payment);

    balance = loan;

    // First month
    balance = balance - month_payment + (balance * ((interest_rate / 100.0f)) / 12.0f);

    printf("Balance remaining after first payment: $%.2f\n", balance);

    // Second month
    balance = balance - month_payment + (balance * ((interest_rate / 100.0f)) / 12.0f);
    printf("Balance remaining after second payment: $%.2f\n", balance);

    // Third month
    balance = balance - month_payment + (balance * ((interest_rate / 100.0f)) / 12.0f);
    printf("Balance remaining after third payment: $%.2f\n", balance);

    return 0;
}