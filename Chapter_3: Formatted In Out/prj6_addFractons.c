#include <stdio.h>

int main(void) {
    int num1, denum1, num2, denum2;

    printf("Enter two fractions separated by plus, eg a/b + c/d: ");
    scanf("%d/%d +%d/%d", &num1, &denum1, &num2, &denum2);

    int new_num = num1 * denum2 + num2 * denum1;
    int new_denum = denum1 * denum2;

    printf("The sum is %d/%d\n", new_num, new_denum);

    return 0;
}