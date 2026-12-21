#include <stdio.h>

#define DIVISOR 166

int main(void) {
    int height, length, width, volume, dim_weight;

    printf("Provide length: ");
    scanf("%d", &length);

    printf("Provide width: ");
    scanf("%d", &width);

    printf("Provide height: ");
    scanf("%d", &height);

    volume = height * length * width;
    dim_weight = (volume + DIVISOR - 1) / DIVISOR;

    printf("Dimensions: %d*%d*%d (L*W*H)\n", length, width, height);
    printf("Volume: %d cubic inches\n", volume);
    printf("Dimensional weight: %d pounds\n", dim_weight);

    return 0;
}

