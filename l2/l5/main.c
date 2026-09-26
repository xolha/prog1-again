#include <stdio.h>
#include <math.h>

int main(){
    int n, i = 1;
    double pi, somaPi = 0, raizSomaPi;

    scanf("%d", &n);

    while(i <= n){
        pi = 6 / pow(i, 2);

        somaPi = somaPi + pi;

        i++;
    }

    raizSomaPi = sqrt(somaPi);

    printf("%.6f", raizSomaPi);

    return 0;
}