#include <stdio.h>
#include <stdlib.h>

long long get_gcd(long long a, long long b) {
    while (b > 0) {
        long long temp = a;
        a = b, b = temp % b;
    };
    return a;
}

int main() {
    char input_1[20], input_2[20];

    fgets(input_1, 20, stdin);
    fgets(input_2, 20, stdin);

    long long a = atoll(input_1), b = atoll(input_2);
    long long gcd = get_gcd(a, b);

    if (b / gcd == 1) {
        printf("= %lld", a / gcd);
    } else {
        printf("= %lld/%lld", a / gcd, b / gcd);
    };

    return 0;
}