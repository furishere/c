#include<stdio.h>

int main(void){
    printf("To c or not C: that is the question \n");

    printf("TO c or not c: ");
    printf("that is the quetion \n");

    printf("Brevirty is the soul of wit. \n -- shakespeare \n");

    int height;
    float profit;

// Ifsevcral variables have the same type, their declarations can be combined:
    int length, width, volume;
    float loss, gain, minus;

    // assignment
    height = 8;
    length = 12;
    width = 10;

    // float - alway put f in value if it's float
    profit = 2150.48f;

    // expression
    volume = height * length * width;

    // %d works only for in t variables; to print a f lo a t variable, we’d use %f instead.
    printf("height: %d\n", height);

    printf("profilt : $%.3f\n", profit);
    printf("profilt : $%.2f\n", profit);

    printf("Height: %d Length: %d\n", height, length);

    // another way to initialization
    int height2 = 10;
    int height3 = 0, length3 = 12, width3 = 10;

    int height4,  length4, width4 = 10; /* height or length (which remain uninitialized)*/

    printf("%d\n",  height * length * volume);

    // scanf - reading input
    int i;
    scanf("%d", &i);

    int x;
    scanf("%f", &x);

    return 0;
}