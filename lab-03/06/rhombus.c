#include <stdio.h>
#include <stdlib.h>

int main() {
    char input_1[20], input_2[20];

    fgets(input_1, 20, stdin);
    fgets(input_2, 20, stdin);

    int x = atoi(input_1), y = atoi(input_2);

    for (int i = 1; i <= y; i++) {
        if (i == 1) {
            for (int j = 0; j < x; j++) printf("*");
            printf("\n");
            continue;
        };

        if (i == y) {
            for (int j = 0; j < y - 1; j++) printf(" ");
            for (int j = 0; j < x; j++) printf("*");
            printf("\n");
            continue;
        };

        for (int j = 1; j < i; j++) printf(" ");
        printf("*");
        for (int j = 1; j < x - 1; j++) printf(" ");
        printf("*");
        printf("\n");
    };

    return 0;
}