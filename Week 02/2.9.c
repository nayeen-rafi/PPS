#include <stdio.h>
#include <math.h>

int main(){

    int x, h, m;
    
    scanf("%d", &x);

    h=x/60;
    m=x-(h*60);

    printf("%d %d \n", h, m);
    return 0;
}