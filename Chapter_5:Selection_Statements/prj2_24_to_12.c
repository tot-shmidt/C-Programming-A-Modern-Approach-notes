#include <stdio.h>

int main(void) {
    int hour, minute;

    printf("Type 24-hour format, eg \"13:55\": ");
    scanf("%d :%d", &hour, &minute);

    if (hour == 12) {
        printf("Equivalent 12-hour time: %d:%.2d PM\n", hour, minute);
    } else if (hour < 12) {
        printf("Equivalent 12-hour time: %d:%.2d AM\n", hour, minute);
    } else {
        printf("Equivalent 12-hour time: %d:%.2d PM\n", hour - 12, minute);
    }

    return 0;
}