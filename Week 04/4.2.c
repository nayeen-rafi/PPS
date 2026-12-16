#include <stdio.h>

int main()
{
    int a, c;
    char b;

    scanf("%d", &a);
    scanf("%c", &b);
    scanf("%d", &c);

    switch(b){

        case '+':
        printf("%.2d\n", a+b);
        break;

        case '-':
        printf("%.2d\n", a-b);
        break;

        case '*':
        printf("%.2d\n", a*b);
        break;

        case '/':
        printf("%.2d\n", a/b);
        break;

    }
}