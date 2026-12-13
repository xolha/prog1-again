#include <stdio.h>

int EhPrimo(int num);
int MaiorDigitoPrimo(int num);

int main(){
    int n, soma = 0;

    while(scanf("%d", &n) == 1){
        soma += MaiorDigitoPrimo(n);
    }

    printf("SOMA:%d", soma);

    return 0;
}

int EhPrimo(int num){
    if(num <= 1){
        return 0; 
    }

    int i, ehPrimo = 1;

    for(i = 2; i < num; i++){
        if(num % i == 0 && i !=0){
            ehPrimo = 0;
            break;
        } else {
            ehPrimo = 1;
        }
    }

    if(ehPrimo){
        return 1;
    } else {
        return 0;
    }
}

int MaiorDigitoPrimo(int num){
    int maiorDigito = 0, digito;

    while(num > 0){
        digito = num % 10;
        if(EhPrimo(digito) && digito > maiorDigito){
            maiorDigito = digito;
        }

        num = num / 10;
    }

    return maiorDigito;
}