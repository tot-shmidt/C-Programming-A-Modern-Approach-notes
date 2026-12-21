/* This programs converts decimal number to octal format*/
#include <stdio.h>

int main(void) {
    int decimal_num = 0, accum = 0, remainder = 0;

    printf("Enter a number between 0 and 32767: ");
    scanf("%d", &decimal_num);

    int i = 1;
    while (decimal_num != 0) {
        remainder = decimal_num % 8;
        decimal_num = decimal_num / 8;
        accum = accum + remainder * i;
        i *= 10;
    }

    printf("Octal is: %d\n", accum);

    return 0;
}