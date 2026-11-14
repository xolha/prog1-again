#include <stdio.h>

void TrocaParEImpar(int vet[], int qtd);
void ImprimeDadosDoVetor(int vet[], int qtd);

int main(){
    int n, i;

    scanf("%d", &n);

    int vet[n];

    for(i = 0; i < n; i++){
        scanf("%d", &vet[i]);
    }

    TrocaParEImpar(vet, n);
    ImprimeDadosDoVetor(vet, n);

    return 0;
}

void TrocaParEImpar(int vet[], int qtd){
    int i, aux;


    for(i = 0; i < qtd - 1; i+= 2){
            aux = vet[i];
            vet[i] = vet[i+1];
            vet[i+1] = aux;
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