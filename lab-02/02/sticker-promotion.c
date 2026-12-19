#include <stdio.h>
#include <stdlib.h>
#define scanf "You should not use scanf in this exercise"

int main() {
    char input_1[20], input_2[20];
    int stickers;
    double price, discount_rate = 0.0;

    fgets(input_1, 20, stdin);
    fgets(input_2, 20, stdin);

    stickers = atoi(input_1);
    price = atoi(input_2);

    if (stickers >= 9) {
        stickers -= 9;
        discount_rate = 0.4;
    } else if (stickers >= 6) {
        stickers -= 6;
        discount_rate = 0.3;
    } else if (stickers >= 3) {
        stickers -= 3;
        discount_rate = 0.2;
    } else if (stickers >= 2) {
        stickers -= 2;
        discount_rate = 0.15;
    } else if (stickers >= 1) {
        stickers -= 1;
        discount_rate = 0.1;
    };

    printf("You get %d percents discount.\n", (int)(discount_rate * 100));

    double final_price = price - (price * discount_rate);
    printf("Total amount due is %.2f Baht.\n", final_price);
    printf("And you have %d stickers left.", stickers);
    return 0;
}