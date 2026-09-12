#include <stdio.h>

/*
Problema: Faça um programa que mostre se uma letra é ou não uma vogal. 
*/

int main(){
    char letra;
    
    scanf("%c", &letra);

    if(letra == 'a' || letra == 'A' || letra == 'e' || letra == 'E' || letra == 'i' || letra == 'I' || letra == 'o' || letra == 'O' || letra == 'u' || letra == 'U'){
        printf("Vogal");
    } else {
        printf("Nao vogal");
    }

    return 0;
}