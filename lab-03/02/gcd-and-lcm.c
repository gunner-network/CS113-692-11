#include <stdio.h>
#include <stdlib.h>

long long get_gcd(long long m, long long n) {
    while (m > 0) {
        long long temp = m;
        m = n % m, n = temp;
    };
    return n;
}

long long get_lcm(long long m, long long n, long long gcd) {
    return m * n / gcd;
}

int main() {
    char input_1[20], input_2[20];

    fgets(input_1, 20, stdin);
    fgets(input_2, 20, stdin);

    long long m = atoll(input_1), n = atoll(input_2), gcd, lcm;

    gcd = get_gcd(m, n);
    lcm = get_lcm(m, n, gcd);

    printf("GCD: %lld\n", gcd);
    printf("LCM: %lld", lcm);
    return 0;
}