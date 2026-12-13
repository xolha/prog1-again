#include <stdio.h>

int main(){
    int n, i, numeroAvaliado, qtdPares = 0, qtdIMpares = 0, numero;

    scanf("%d", &n);

    for(i = 0; i < n; i++){
        scanf("%d", &numero);

        if(i == 0){
            numeroAvaliado = numero;
        }

        if(numero % 2 == 0){
            qtdPares++;
        } else {
            qtdIMpares++;
        }
    }

    if(numeroAvaliado % 2 == 0){
        printf("QTD PARES:%d", qtdPares);
    } else {
        printf("QTD IMPARES:%d", qtdIMpares);
    }

    return 0;
}