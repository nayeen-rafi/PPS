#include <stdio.h>

int main()
{
    double r, h;

    scanf("%lf%lf", &r, &h);

    printf("%.3lf\n", 3.1416*r*r*h);

    return 0;
}