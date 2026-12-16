#include <stdio.h>
#include <math.h>

int main(){

    double x;

    scanf("%lf", &x);

    if( x < 18.5){
        printf("Underweight\n");
    }
    else if( x >= 18.5 && x <= 24.9){
        printf("Normal\n");
    }
   else if( x >= 25 && x <= 29.9){
        printf("Overweight\n");
    }
    else if( x > 30){
        printf("Obese\n");
    }
    
    return 0;
}