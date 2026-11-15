#include <stdio.h>

void OrdenaCrescente(int vet[], int qtd);
void ImprimeDadosDoVetor(int vet[], int qtd);

int main(){
    int n, i;

    scanf("%d", &n);

    int vet[n];

    for(i = 0; i < n; i++){
        scanf("%d", &vet[i]);
    }

    OrdenaCrescente(vet, n);
    ImprimeDadosDoVetor(vet, n);

    return 0;
}

void OrdenaCrescente(int vet[], int qtd){
    int troca, i, aux;

    do{
        troca = 0;
        for(i = 0; i < qtd - 1; i++){
            if(vet[i] > vet[i+1]){
                aux = vet[i];
                vet[i] = vet[i+1];
                vet[i+1] = aux;

                troca++;
            }
        }
    } while (troca > 0);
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