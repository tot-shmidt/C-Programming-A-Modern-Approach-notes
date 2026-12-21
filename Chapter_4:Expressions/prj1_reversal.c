/* This program asks for three digit number and outputs reversed number.*/
#include <stdio.h>

int main(void) {
    int number, first, second, third;

    printf("Provide three digit number: ");
    scanf("%d", &number);

    first  = number / 100;
    second = (number / 10) % 10;
    third  = number % 10;
    printf("The reversal is: %d%d%d\n", third, second, first);

    return 0;
}