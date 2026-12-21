/* This program asks for three digit number and outputs reversed number without using arithmetic.*/
#include <stdio.h>

int main(void) {
    int first, second, third;

    printf("Provide three digit number: ");
    scanf("%1d%1d%1d", &first, &second, &third);
    printf("The reversal is: %d%d%d\n", third, second, first);

    return 0;
}