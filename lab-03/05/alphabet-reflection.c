#include <stdio.h>
#include <stdlib.h>

int main() {
    char input_1[20];
    fgets(input_1, 20, stdin);

    int n = atoi(input_1);

    if (n < 1 || n > 26) {
        printf("-");
        return 0;
    };

    for (int i = 1; i <= 2 * n - 1; i++) {
        int chars = i > n ? 2 * n - i : i;
        
        if (i != 1)
            printf("-");
        printf("%c", 'a' + n - chars);
    };

    return 0;
}