#include <stdio.h>
#include <stdlib.h>
//---------------------------------------
void recursion(int num) {
    if (num > 1) {
        recursion(num / 2);
    };
    printf("%d", num % 2);
}

int main() {
    char input_1[20];
    fgets(input_1, 20, stdin);

    int num = atoi(input_1);

    recursion(num);
    return 0;
}