#include <stdio.h>
#include <stdlib.h>
#define scanf "You should not use scanf in this exercise"

int main() {
    char input_1[20], input_2[20], input_3[20];

    fgets(input_1, 20, stdin);
    fgets(input_2, 20, stdin);
    fgets(input_3, 20, stdin);

    int a = atoi(input_1), b = atoi(input_2), c = atoi(input_3);

    if (a + b <= c || b + c <= a || a + c <= b || a <= 0 || b <= 0 || c <= 0) {
        printf("invalid");
    } else if (a == b  && b == c) {
        printf("equilateral");
    } else if (a != b && b != c && a != c) {
        printf("scalene");
    } else {
        printf("isosceles");
    };

    return 0;
}