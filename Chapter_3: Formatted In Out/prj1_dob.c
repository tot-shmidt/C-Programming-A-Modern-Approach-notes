#include <stdio.h>

int main(void) {
    int date, month, year;

    printf("Enter a data (mm/dd/yyyy): ");
    scanf("%d /%d /%d", &month, &date, &year);  // white-space before / (slash) lets slash from the format string to skip white-spaces in the input string
                                                // until slash will be encountered in the input text. ("%d/%d/%d"..) does not allow input like "30  /06  /1996",
                                                // as slash from the format string tries to match with white space from input, instead of skipping it.
    
    printf("You entered the data %d%.2d%.2d\n", year, month, date); // .2 lets numbers like "2" to be printed like "02".

    return 0;
}