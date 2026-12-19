#include <stdio.h>
#include <stdlib.h>
#define scanf "You should not use scanf in this exercise"

int main() {
    char input_1[20];
    fgets(input_1, 20, stdin);

    double salary = atof(input_1), tax = 0.0;

    if (salary < 0) {
        printf("Error: Salary must be greater or equal to 0");
        return 0;
    };

    tax += (salary > 300000.00) ? 15000.0 : salary * 0.05;
    salary -= 300000.00;

    if (salary > 0.0) {
        tax += salary * 0.1;
    };
    
    printf("%.2f", tax);
    return 0;
}