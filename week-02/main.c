#include <stdio.h>
#include <stdlib.h>

int main() {
    char input_age[20] = "";
    
    printf("enter your age: ");
    fgets(input_age, 20, stdin);

    int age = atoi(input_age);
    printf("your age is %d\n", age);

    char c = getchar();
    printf("c = %c\n", c);

    printf("enter your first char: ");
    char first_char = getchar();

    getchar();

    printf("enter your second char: ");
    char second_char = getchar();

    printf("first_char = %c, second_char = %c\n", first_char, second_char);

    int is_found = 0;
    printf("%d\n", is_found == 1);
    printf("%d\n", is_found <= 1);

    if (is_found) {
        printf("found is true #1");
    } else if (is_found <= 1) {
        printf("found is true #2");
    } else {
        printf("found is false #1");
    };
    
    printf("\n");
    printf("while loop\n");

    int i = 0;
    while (i < 10) {
        printf("%d\n", i);
        i++;
    };

    printf("for loop\n");
    for (int j = 0; j < 10; j++) {
        printf("%d\n", j);
    };

    printf("while(1) loop\n");

    char input_num[100];
    while (1) {
        fgets(input_num, 100, stdin);
        int num = atoi(input_num);
        if (num == 0) {
            break;
        };
    };

    return 0;
}