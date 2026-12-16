#include <stdio.h>
#include <math.h>

int main(){

    char a;

    scanf("%c", &a);

    int ctn=0, c[100]={65, 69,73, 79, 85, 97, 101, 105, 111, 117};

for(int i=0; i<10; i++){
    if(a == c[i]){
        ctn++;
    }
}
 if(ctn != 0){
        printf("Vowel\n");
    }
    else{
        printf("Consonant\n");
    }

    return 0;
}