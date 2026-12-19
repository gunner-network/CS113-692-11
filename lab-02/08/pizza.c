#include <stdio.h>
#include <stdlib.h>
#include <math.h>
#define scanf "You should not use scanf in this exercise"

int main() {
    char input_1[20], input_2[20], input_3[20], input_4[20];

    printf("Welcome to My Pizza Shop!!\n");
    printf("~~~~~~~~~~~~~~~~~~~~~~~~~~\n");

    printf("Enter pizza size (1=s, 2=m, or 3=l): ");
    fgets(input_1, 20, stdin);

    printf("Extra pepperoni? (1=yes, 0=no): ");
    fgets(input_2, 3, stdin);

    printf("Extra cheese? (1=yes, 0=no): ");
    fgets(input_3, 3, stdin);

    printf("Extra mushroom? (1=yes, 0=no): ");
    fgets(input_4, 3, stdin);

    printf("~~~~~~~~~~~~~~~~~~~~~~~~~~\n");

    int size = atoi(input_1), is_pepperoni = atoi(input_2), is_cheese = atoi(input_3), is_mushroom = atoi(input_4), diameter, FIXEDCOST = 5, BASECOST = 2;

    if (size == 1) {
        diameter = 10;
    } else if (size == 2) {
        diameter = 16;
    } else if (size == 3) {
        diameter = 20;
    };

    double area = M_PI * (diameter * diameter / 4.0);
    double extracost = 0.5 * is_pepperoni + 0.25 * is_cheese + 0.3 * is_mushroom;
    double cost = FIXEDCOST + (BASECOST * area) + (extracost * area);
    double price = 1.5 * cost;

    printf("Your order costs %.2f baht.\n", price);
    printf("Thank you.");
    return 0;
}