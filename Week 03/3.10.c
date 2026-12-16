#include <stdio.h>
#include <math.h>

int main(){

    double x;

    scanf("%lf", &x);

    if( x>0){
        printf("Positive\n");
    }
    else if( x<0){
        printf("Negative\n");
    }
    else{
        printf("Zero\n");
    }
    
    return 0;
}