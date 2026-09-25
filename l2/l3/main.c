#include <stdio.h>

/*
Sua  saída  deverá  apresentar  o  maior  e  o  menor  dos  números  em  questão,  a 
quantidade  de  pares, a quantidade  de  ímpares  e a média deles. Para a média, considere-a 
sempre com precisão de 6 casas após a vírgula.
*/

int main(){
    int i, n, m;
    int maior = 0, menor = 999999, qtdPares = 0, qtdImpares = 0;
    float media;

    scanf("%d", &n);

    for(i = 0; i < n; i++){
        scanf("%d", &m);

        if(m > maior){
            maior = m;
        }

        if(m < menor){
            menor = m;
        }

        if(m % 2 == 0){
            qtdPares++;
        } else {
            qtdImpares++;
        }

        media = media + m;
    }

    media = media/n;

    printf("%d %d %d %d %.6f", maior, menor, qtdPares, qtdImpares, media);

    return 0;
}