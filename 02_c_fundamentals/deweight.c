#include<stdio.h>
#define INCHES_PER_POUND 166

int main(void){
    // int height, length, width,  volume, weight;

    // height = 0;
    // length = 12;
    // width = 10;
    // volume = height * length * width;
    // weight = (volume + 165) / 166;

    // printf("Dimensions: %dx%dx%d\n", length, width,  height);
    // printf("Volume (cubic inches): %d\n", volume);
    // printf("Dimensional weight:: %d\n", weight);

    int height, length, width, volume, weight;
    printf("Enter height of the box: ");
    scanf("%d", &height);
    printf("Enter length of the box: ");
    scanf("%d", &length);
    printf("Enter width of the box: ");
    scanf("%d", &width);
    volume = height * length * width;
    weight = (volume + 165) / INCHES_PER_POUND;

    printf("Volume : %d\n", volume);
    printf("Dimensional weight: %d\n", weight );

    return 0;
}