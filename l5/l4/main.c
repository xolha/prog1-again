#include <stdio.h>

int main(){
    int n, a, b, i, aux;

    scanf("%d", &n);

    int vet[n];

    for(i = 0; i < n; i++){
        scanf("%d", &vet[i]);
    }

    scanf("%d %d", &a, &b);

    if(a > b){
        aux = a;
        a = b;
        b = aux;
    }

    int qtdDentro = 0, qtdFora = 0;

    for(i = 0; i < n; i++){
        if(vet[i] >= a && vet[i] <= b){
            qtdDentro++;
        } else {
            qtdFora++;
        }
    }

    printf("%d %d", qtdDentro, qtdFora);

    return 0;
}