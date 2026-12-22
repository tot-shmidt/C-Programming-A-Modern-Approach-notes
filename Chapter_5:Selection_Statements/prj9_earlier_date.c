#include <stdio.h>

int main(void) {
    int month1, month2, day1, day2, year1, year2;
  
    // Get input.
    printf("Enter first date (mm/dd/yyyy): ");
    scanf("%d/%d/%d", &month1, &day1, &year1);
    
    printf("Enter second date (mm/dd/yyyy): ");
    scanf("%d/%d/%d", &month2, &day2, &year2);

    /* VERSION 2 */

    // Transfor both dates to yyyymmdd form, so I can manipulate them as numbers
    int date1 = year1 * 10000 + month1 * 100 + day1;
    int date2 = year2 * 10000 + month2 * 100 + day2;

    // Now I can compare to dates like two numbers: 19740520 < 19960630.
    if (date1 < date2) {
        printf("First date is earlier.\n");
    } else if (date1 > date2) {
        printf("Second date is earlier.\n");
    } else {
        printf("Dates are the same.\n");
    }


    /* VERSION 1 */ 

    // // Date 2 is earlier based on year
    // if (year1 - year2 > 0) {
    //     printf("Second date is earlier\n");
    
    // // Date 1 has the same year or is earlier.
    // } else {
    //     // If years are the same.
    //     if (year1 == year2) {
    //         // Compare based on month.
    //         if (month1 - month2 > 0) {
    //             // Date is is earlier based on month
    //             printf("Second date is earlier\n");
    //         } else {
    //             if (month1 == month2) {
    //                 // Because months are the same, compare based on day
    //                 if (day1 - day2 > 0) {
    //                     // Second date is earlier based on day.
    //                     printf("Second date is earlier\n");
    //                 } else {
    //                     if (day1 == day2) {
    //                         printf("Dates are the same. Don't play with me!\n");
    //                     } else {
    //                         // First date is earlier based on day.
    //                         printf("First date is earlier\n");
    //                     }
    //                 }
    //             } else {
    //                 // First date is earlier based on month.
    //                 printf("First date is earlier\n");
    //             }
    //         }
    //     // Date 1 is earlier based on year.
    //     } else {
    //         printf("First date is earlier\n");
    //     }
    // }

    return 0;
}