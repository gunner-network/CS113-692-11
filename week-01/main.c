#include <stdio.h>

int a = 0;
int main() {
    int b = 1;
    printf("b = %d, size of b = %d\n", b, (int)(sizeof(b)));

    long c = 1000;
    printf("c = %ld, size of c = %d\n", c, (int)(sizeof(c)));

    char d = 'd';
    printf("d = %c, size of d = %d\n", d, (int)(sizeof(d)));

    char name[] = "Gunner Network"; // {'G', 'u', 'n', 'n', 'e', 'r', ' ', 'N', 'e', 't', 'w', 'o', 'r', 'k', '\n'}
    printf("name = %s, size of name = %d\n", name, (int)(sizeof(name)));

    float e = 10.0;
    printf("e = %f, size of e = %d\n", e, (int)(sizeof(e)));

    double f = 100.00;
    printf("f = %lf, size of f = %d\n", f, (int)(sizeof(f)));

    unsigned long long g = 1000000;
    printf("g = %llu, size of g = %d\n", g, (int)(sizeof(g)));


    long long sec = 365 * 24 * 60 * 60;
    int multi_sec = sec * 100;
    printf("%lld %lld\n", sec, multi_sec);

    float x = 1 / 2;
    printf("%.2f\n", x);

    float y = 1.0 / 2.0;
    printf("%.2f\n", y);
    
    return 0;
}