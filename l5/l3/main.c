#include <stdio.h>
#include <stdlib.h>

int main(){
    int n, i;

    scanf("%d", &n);

    int vet[n];

    for(i = 0; i < n; i++){
        scanf("%d", &vet[i]);
    }

    if( n == 1){
        printf("IMPOSSIVEL");

        return 0;
    } else {
        int maiorDiff = 0;

        for(i = 0; i < n - 1; i++){
            if (abs(vet[i] - vet[i+1]) > maiorDiff){
                maiorDiff = abs(vet[i] - vet[i+1]);
            }
        }

        for(i = 0; i < n - 1; i++){
            if (abs(vet[i] - vet[i+1]) >= maiorDiff){
                printf(" (%d %d)", i, i+1);
            }
        }
    }

    return 0;
}