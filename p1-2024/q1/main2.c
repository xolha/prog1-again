#include <stdio.h>

int main(){
    int temperatura, qtdAguaParada, haCriadouro, nmrDengueMes, diaDoAno;
    
    scanf("%d %d %d %d %d", &temperatura, &qtdAguaParada, &haCriadouro, &nmrDengueMes, &diaDoAno);

    //25 19 1 49 197

    int calculaSemana;

    calculaSemana = (diaDoAno + 6)/7;

    if(
        (temperatura > 30 && qtdAguaParada > 50)
        || haCriadouro == 1 && nmrDengueMes > 100
        || calculaSemana % 2 == 0){
        printf("Risco alto\n");
    } else if(
        (temperatura >= 25 && temperatura <= 30) &&
        (qtdAguaParada >= 20 && qtdAguaParada <= 50) ||
        ((haCriadouro == 1 && (nmrDengueMes >= 50 && nmrDengueMes <= 100)))
    ) {
        printf("Risco medio\n");
    } else {
        printf("Risco baixo\n");
    }


    return 0;
}
