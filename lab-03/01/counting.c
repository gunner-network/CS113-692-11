#include <stdio.h>
#include <stdlib.h>

int main() {
    char input_1[20];
    fgets(input_1, 20, stdin);

    int n = atoi(input_1);

    if (n >= 0) {
        for (int i = n; i >= 0; i--) {
            printf("%d\n", i);
        };
    };

    return 0;
}