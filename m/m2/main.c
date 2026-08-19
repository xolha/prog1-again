#include <stdio.h>

int main(){
    float n, real;
    int inteiro;

    scanf("%f", &n);

    inteiro = (int)n;

    real =  n - inteiro;

    printf("INTEIRO:%d,REAL:%.2f", inteiro, real);

    return 0;
}