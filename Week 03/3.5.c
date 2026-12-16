#include <stdio.h>
#include <math.h>

int main(){

    int a;

    scanf("%d", &a);

    if(a >= 80){
        printf("A+\n");
    }
    else if(a >= 70 && a <= 79) {
        printf("A\n");
    }
    else if(a >= 60 && a <= 69) {
        printf("B\n");
    }
    else if(a >= 50 && a <= 59) {
        printf("C\n");
    }
    else if(a < 50) {
        printf("F\n");
    }

    return 0;
}