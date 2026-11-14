#include <stdio.h>
#include <math.h>

int main(){
    int n, i, maiorNota = 0, menorNota = 9999;
    int qtdAlunosAcimaMedia = 0, qtdAlunosReprovados = 0;
    float media = 0, somatorio = 0, desvioPadrao = 0, diferenca = 0;

    scanf("%d", &n);

    int alunos[n];

    for(i = 0; i < n; i++){
        scanf("%d", &alunos[i]);

        if(alunos[i] > maiorNota){
            maiorNota = alunos[i];
        }

        if(alunos[i] < menorNota){
            menorNota = alunos[i];
        }

        if(alunos[i] < 70){
            qtdAlunosReprovados++;
        }

        media += alunos[i];
    }

    media = media/n;

    for(i = 0; i < n; i++){
        diferenca = alunos[i] - media;

        somatorio += pow(diferenca, 2);

        if(alunos[i] > media){
            qtdAlunosAcimaMedia++;
        }
    }

    somatorio = somatorio/n;

    desvioPadrao = sqrt(somatorio);

    printf("MENOR:%d, ", menorNota);
    printf("MAIOR:%d, ", maiorNota);
    printf("MEDIA:%.2f, ", media);
    printf("STD:%.2F, ", desvioPadrao);
    printf("ACIMA_MEDIA_CONC:%d, ", qtdAlunosAcimaMedia);
    printf("REPROV:%d", qtdAlunosReprovados);

    return 0;
}