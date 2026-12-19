#include <stdio.h>
#include <stdlib.h>

int main() {
    char input_1[20];
    fgets(input_1, 20, stdin);

    int n = atoi(input_1) - 1;

    if (n < 0 || n >= 26) {
        printf("-");
        return 0;
    };

    for (int i = n; i > 0; i--) {
        printf("%c-", 'a' + i);
    };

    printf("a");

    for (int i = 1; i <= n; i++) {
        printf("-%c", 'a' + i);
    };

    return 0;
}