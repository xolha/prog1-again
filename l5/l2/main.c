#include <stdio.h>

int main(){
    int n, i;
    int podeCrescente = 1, podeDecrescente = 1;


    scanf("%d", &n);

    int vet[n];

    for(i =0; i < n; i++){
        scanf("%d", &vet[i]);
    }

    if(n == 1){
        printf("CRESCENTE&DECRESCENTE");

        return 0;
    } else {
        for(i = 0; i < n - 1; i++){
            if(vet[i] > vet[i+1]){
                podeCrescente = 0;
            } else if(vet[i] < vet[i+1]){
                podeDecrescente = 0;
            }
        }
    }

    if(podeCrescente && podeDecrescente){
        printf("CRESCENTE&DECRESCENTE");
    } else if(podeCrescente){
        printf("CRESCENTE");
    } else if(podeDecrescente){
        printf("DECRESCENTE");
    } else {
        printf("DESORDENADO");
    }

    return 0;
}