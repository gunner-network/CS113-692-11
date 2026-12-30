#include <stdio.h>
#include <math.h>

int add(int x, int y) {
    int result = x + y;
    return result;
}

void printLine(int n);

/**
 * 5 x 4!
 * ....4 x 3!
 * ........3 x 2!
 * ............2 x 1!
 */

int factorial(int n) {
    if (n <= 1) {
        return 1;
    };
    return n * factorial(n - 1);
}

int main() {
    int a = 3;
    int x = add(a, 4);

    printLine(20);
    printf("a = %d, x = %d\n", a, x);
    
    printLine(20);
    printf("factorial(10) = %d\n", factorial(10));

    printLine(20);
    printf("pow(2, 3) = %lf\n", pow(2, 3));
    return 0;
}

void printLine(int n) {
    for (int i = 0; i < n; i++) {
        printf("-");
    };
    printf("\n");
}