/*This program asks user for time and then outputs the closet available departure time to user's input*/
#include <stdio.h>

int main(void) {
    int user_hour, user_minute, min_hour, min_minutes;
    
    printf("Enter a 24-hour time: ");
    scanf("%d :%d", &user_hour, &user_minute);

    // Conver user time to minutes after midnigh
    int user_time = user_hour * 60 + user_minute;

    if ((user_time - 8*60) <= (9*60 + 43) - user_time) {
        min_hour = 8; min_minutes = 0;
    } else if (user_time - 9*60 + 43 <= (11*60 + 19) - user_time) {
        min_hour = 9; min_minutes = 43;
    } else if (user_time - (11*60 + 19) <= (12*60 + 47) - user_time) {
        min_hour = 11; min_minutes = 19;
    } else {
        min_hour = 12; min_minutes = 47;
    }

    printf("Closest departure time is %.2d:%.2d\n", min_hour, min_minutes);

    return 0;
}