#include <stdio.h>
#include <stdio.h>
#define scanf "You should not use scanf in this exercise"

int main() {
    char x = getchar();

    if (x >= '0' && x <= '9') {
        printf("digit");
    } else if (x >= 'A' && x <= 'Z') {
        printf("upper case");
    } else if (x >= 'a' && x <= 'z') {
        printf("lower case");
    } else {
        printf("others");
    };

    return 0;
}