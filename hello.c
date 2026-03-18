#include <stdio.h>
#include <stdbool.h>

#define PI 3.14

void main(void)
{
    long age = 13;
    float weight = 84.67;
    bool isMale = true;
    // char name = "David";
    printf("Math PI is %lf \n", PI);
    for (int i = 1; i < 11; i++) {
        printf("The value is %d ", i);
    }
    if (age >= 18) {
        printf("You are allowed");
    } else if (age >= 14) {
        printf("Allowed, but limited");
    } else {
        printf("Not allowed at all");
    }
}
