#include <stdio.h>

int main(void) {
    int input;
    
    printf("Provide integer: ");
    scanf("%d", & input);

    // How many digits are there in integer? 123, 123 % 10 = 3, 3 != 0, can divide by 10. 123 / 10 = 12, and i++ => New loop: 12 % 10 = 2, 2 != 0, so 12/10 = 2, i++(counter) => 2 % 10 = 2, 2 != 0, 2 / 10 = 0 
    int i = 0;
    do {
        input /= 10;
        i++;
    } while (input != 0);

    printf("There are: %d digits.\n", i);

    return 0;
}