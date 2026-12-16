#include <stdio.h>

int main()
{
    int a;
    int b;

    scanf("%d%d", &a, &b);

    printf("%d\n%d\n%d\n%f\n%d\n", a+b, a-b, a*b, (a*1.0)/b, a%b);

    return 0;
}
