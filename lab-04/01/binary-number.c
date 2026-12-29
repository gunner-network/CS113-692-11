#include <stdio.h>
#include <stdlib.h>
//--------------------
int main() {
    char input_1[10];
    fgets(input_1, 10, stdin);

    int x = atoi(input_1);

    printf("Binary number of %d is %d%d%d%d.", x, (x >> 3) & 1, (x >> 2) & 1, (x >> 1) & 1, (x >> 0) & 1);
    return 0;
}