#include <stdio.h>
#include <math.h>

int main(){

    int a, b, c;

    scanf("%d%d%d", &a, &b, &c);

    if(a+b>c && b+c>a && a+c>b == 1){
        printf("Valid\n");
    }
    else{
        printf("Invalid\n");
    }

    return 0;
}