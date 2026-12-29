// Compute the dimensional weight of a 12" x 10" x 8" box

#include <stdio.h>

int main(void) {
    int height, width, length, volume, weight;

    height = 12;
    width = 10;
    length = 8;

    volume = 12 * 10 * 8;
    weight = (volume + 165) / 166;

    printf ("Way 1 to print results:\nDimensions: %dx%dx%d\nVolume(cubic inches): %d\nDimensional Weight(pounds): %d\n", height, width, length, volume, weight);

    printf("\nWay 2 to print results:\n");
    printf ("Dimensions: %dx%dx%d\n", height, width, length);
    printf ("Volume(cubic inches): %d\n", volume);
    printf ("Dimensional Weight(pounds): %d", weight);

    return 0;

}