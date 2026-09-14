#include <stdio.h>

int main(){
    int num;

    scanf("%d", &num);
    
    int qtdDigitos, ehImpar, ehSomatorio, somatorio;

    printf("Possui 4 digitos: ");
    if(num >= 1000 && num <= 9999){
        qtdDigitos = 1;
        printf("SIM\n");
    } else {
        qtdDigitos = 0;
        printf("NAO\n");
    }

    printf("Numero impar: ");
    if(num % 2 != 0){
        ehImpar = 1;
        printf("SIM\n");
    } else {
        ehImpar = 0;
        printf("NAO\n");
    }

    int unidade, dezena, centena, mil, milhao, bilhao;
    if(qtdDigitos){
        unidade = num % 10;
        dezena = (num/10) % 10;
        centena = (num/100) % 10;
        mil = (num/1000) % 10;

        somatorio = unidade + dezena + centena + mil;
    } else {
        unidade = num % 10;
        dezena = (num/10) % 10;
        centena = (num/100) % 10;
        mil = (num/1000) % 10;
        milhao = (num/10000) % 10;
        bilhao = (num/100000) % 10;

        somatorio = unidade + dezena + centena + mil + milhao + bilhao;  
    }

    printf("Somatorio eh um numero entre 20 e 36: ");
    if(somatorio >= 20 && somatorio <= 36){
        ehSomatorio = 1;
        printf("SIM\n");
    } else {
        ehSomatorio = 0;
        printf("NAO\n");
    }

    if(ehImpar && ehSomatorio && qtdDigitos){
        printf("VALIDA\n");
    } else {
        printf("INVALIDA\n");
    }


    return 0;
}