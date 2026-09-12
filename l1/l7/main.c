#include <stdio.h>

/*
Problema:  Faça  um  programa  em  que  dada  uma  temperatura  em 
Celsius ou Fahrenheit converta esta temperatura para a outra unidade.
*/

int main(){
    float valor;
    char temp;

    scanf("%f %c", &valor, &temp);

    if(temp == 'c' || temp == 'C'){
        valor = (valor * 1.8) + 32.00;


        printf("%.2f (F)", valor);
    } else if(temp == 'f' || temp == 'F'){
        valor = (valor - 32) * 5/9;

        printf("%.2f (C)", valor);
    }

    return 0;
}