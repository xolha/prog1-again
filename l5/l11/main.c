#include <stdio.h>

void OrdenaVetores(int vet[], int qtd);

int main(){
    int n1, n2, i, j;

    scanf("%d", &n1);

    int vet1[n1];

    for(i = 0; i < n1; i++){
        scanf("%d", &vet1[i]);
    }

    OrdenaVetores(vet1, n1);

    ////
    scanf("%d", &n2);

    int vet2[n2];

    for(i = 0; i < n2; i++){
        scanf("%d", &vet2[i]);
    }

    OrdenaVetores(vet2, n2);
    ////

    i = 0, j = 0;

    while(i < n1 && j < n2){
        if(vet1[i] <= vet2[j]){
            printf("A");
            i++;
        } else {
            printf("B");
            j++;
        }
    }

    while(i < n1){
        printf("A");
        i++;
    }

    while(j < n2){
        printf("B");
        j++;
    }
    

    return 0;
}

void OrdenaVetores(int vet[], int qtd){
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
    } while(troca > 0);

}