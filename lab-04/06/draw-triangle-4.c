#include <stdio.h>
#include <stdlib.h>
//---------------------------------------
int main() {
    char input_1[20];
    fgets(input_1, 20, stdin);

    int n = atoi(input_1);

    for (int i = 1; i <= 2 * n - 1; i++) {
        int stars = i > n ? 2 * n - i : i;
        for (int star = 1; star <= stars; star++)
            printf("*");
        printf("\n");
    };

    return 0;
}