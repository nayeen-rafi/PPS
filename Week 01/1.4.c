#include <stdio.h>

int main(){

    double P, r,t;

    scanf("%lf%lf%lf", &P, &r, &t);

    printf("%lf", (P*r*t)/100);

    return 0;
}