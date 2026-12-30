#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define SIZE 5

int sumArray(int arr[], int size) {
    int sum = 0;
    for (int i = 0; i < size; i++) {
        sum += arr[i];
    };
    return sum;
}

int main() {
    int scores[5] = {10, 20, 40, 90, 65};
    printf("scores[2] = %d\n", scores[2]);

    scores[2] = 100;
    printf("scores[2] = %d\n", scores[2]);

    int a[5] = {1, 2, 3, 4, 5};
    int b[5] = {1, 2};
    int c[5] = {0};
    int d[] = {1, 2, 3};
    int e[5];

    printf("a[4] = %d, b[4] = %d, c[4] = %d, d[4] = %d, e[4] = %d\n", a[4], b[4], c[4], d[4], e[4]);

    int sum = 0;
    int scores_2[SIZE] = {10, 20, 40, 90, 65};
    
    char input_1[100];

    for (int i = 0; i < SIZE; i++) {
        printf("enter score: ");
        fgets(input_1, 100, stdin);
        scores_2[i] = atoi(input_1);
        sum += scores_2[i];
    };

    printf("sum = %d\n", sum);

    char input_2[100];
    
    printf("enter string: ");
    fgets(input_2, 100, stdin);

    int len = strlen(input_2);

    if (len > 0 && input_2[len - 1] == '\n') {
        input_2[len - 1] = '\0';
    };

    for (int i = 0; input_2[i] != '\0'; i++) {
        printf("!%c!\n", input_2[i]);
    };

    return 0;
}