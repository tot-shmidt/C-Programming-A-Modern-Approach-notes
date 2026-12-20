#include <stdio.h>

#define SCALE_FACTOR (5.0f / 9.0f)
#define FREEZING 32.0f


int main(void) {
    float far, cels;

    printf("Temperature in Fahrenheit: ");
    scanf("%f", &far);

    cels = (far - FREEZING) * SCALE_FACTOR;
    
    printf("%.1f Celsius.\n", cels);

    return 0;
}