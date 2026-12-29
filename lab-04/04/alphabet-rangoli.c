#include <stdio.h>
#include <stdlib.h>
//---------------------------------------
int main() {
    char input_1[20];
    fgets(input_1, 20, stdin);

    int n = atoi(input_1);

    if (n < 1 || n > 26) {
        printf("-");
        return 0;
    };

    for (int i = 1; i <= 2 * n - 1; i++) {
        int j = i > n ? 2 * n - i : i;

        for (int space = j; space < n; space++)
            printf("--");

        for (int c = 1; c <= 2 * j - 1; c++) {
            if (c != 1)
                printf("-");
            printf("%c", 'a' + (n - ((c > j) ? 2 * j - c : c)));
        };

        for (int space = j; space < n; space++)
            printf("--");

        printf("\n");
    };

    return 0;
}