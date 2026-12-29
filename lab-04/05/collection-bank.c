#include <stdio.h>
#include <stdlib.h>
//---------------------------------------
int main() {
    char input_1[20], input_2[20];
    fgets(input_1, 20, stdin);

    int total_day = 0;
    double target_money = atof(input_1), total_money;

    while (1) {
        fgets(input_2, 20, stdin);
        double money = atof(input_2);

        total_money += money;
        total_day++;

        if (total_money >= target_money) {
            printf("Congratulations! You take %d %s to reach your goal.", total_day, total_day == 1 ? "day" : "days");
            break;
        };

        printf("Total money collected up to day %d is %.2f. You need %.2f more.\n", total_day, total_money, target_money - total_money);
    };

    return 0;
}