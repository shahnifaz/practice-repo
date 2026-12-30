//Compute the dimensional weight of a box from input provided by the user

#include <stdio.h>

int main(void) {
    int height, width, length, volume, weight;

    printf("Enter height: ");
    scanf("%d", &height);

    printf("Enter width: ");
    scanf("%d", &width);

    printf("Enter length: ");
    scanf("%d", &length);

    volume = height * width * length;
    weight = (volume + 165) / 166;

    printf("Volume(cubic inches): %d\n", volume);
    printf("Dimensional Weight (pounds): %d\n", weight);

    return 0;

}