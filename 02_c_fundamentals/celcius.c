#include<stdio.h>
#define FREEZING_PT 32.0f
#define SCALE_FACTOR (5.0f / 9.0f)

int main(){
    float fahrenheit, celsisus;
    printf("Enter Fahrenheit temperature: ");
    scanf("f", &fahrenheit);
    celsisus = (fahrenheit - FREEZING_PT) * SCALE_FACTOR;

    printf("Celsius: %.1f\n", celsisus);

    return 0;
}