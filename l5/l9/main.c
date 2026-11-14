#include <stdio.h>

void InverteVetor(int * vet, int qtd);
void ImprimeDadosDoVetor(int vet[], int qtd);

int main(){
    int n, i;

    scanf("%d", &n);

    int vet[n];

    for(i = 0; i < n; i++){
        scanf("%d", &vet[i]);
    }

    InverteVetor(vet, n);
    ImprimeDadosDoVetor(vet, n);

    return 0;
}

void InverteVetor(int * vet, int qtd){
    int i, aux;

    for(i = 0; i < qtd/2; i++){
        aux = vet[i];
        vet[i] = vet[qtd - 1 - i];
        vet[qtd - 1 - i] = aux;
    }
}

void ImprimeDadosDoVetor(int vet[], int qtd){
    int i;

    printf("{");

    for(i = 0; i < qtd; i++){
        printf("%d", vet[i]);

        if(i != qtd - 1){
            printf(", ");
        }
    }

    printf("}");
}