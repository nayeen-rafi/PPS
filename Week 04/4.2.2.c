#include <stdio.h>

int main() {
    double a, b;
    char op;

    scanf("%lf %c %lf", &a, &op, &b);

    switch(op) {
        case '+':
            printf("%.2lf", a + b);
            break;

        case '-':
            printf("%.2lf", a - b);
            break;

        case '*':
            printf("%.2lf", a * b);
            break;

        case '/':
            if(b != 0)
                printf("%.2lf", a / b);
            else
                printf("Cannot divide by zero");
            break;

        default:
            printf("Invalid operator");
    }

    return 0;
}