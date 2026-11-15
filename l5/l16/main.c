#include <stdio.h>
#include <stdlib.h>

typedef struct
{
    int codigo;
    char sobrenome[21];
    char nome[21];
    int nota;
    int idade;
} tCandidato;

tCandidato LeCandidato();
void ImprimeCandidato(tCandidato candidato);

void OrdenaCrescente(tCandidato *vet, int qtd);

int main()
{
    int qtdCand, i = 0, j;

    scanf("%d", &qtdCand);
    tCandidato candidatos[qtdCand];

    for (i = 0; i < qtdCand; i++)
    {
        candidatos[i] = LeCandidato();
    }

    OrdenaCrescente(candidatos, qtdCand);

    for (i = 0; i < qtdCand; i++)
    {
        ImprimeCandidato(candidatos[i]);
    }

    return 0;
}

tCandidato LeCandidato()
{
    tCandidato candidato;
    scanf("%*[^{]");
    scanf("%*[{ ]");
    scanf("%d", &candidato.codigo);
    scanf("%*[, ]");
    scanf("%[^,],", candidato.sobrenome);
    scanf("%*[ ]");
    scanf("%[^,],", candidato.nome);
    scanf("%d", &candidato.nota);
    scanf("%*[, ]");
    scanf("%d", &candidato.idade);
    scanf("%*[^\n]\n");
    return candidato;
}
void ImprimeCandidato(tCandidato candidato) { printf("CAND(%d): %s %s, Nota:%d, Idade:%d\n", candidato.codigo, candidato.nome, candidato.sobrenome, candidato.nota, candidato.idade); }

void OrdenaCrescente(tCandidato *vet, int qtd){
    int i, troca;
    tCandidato aux;

    do{
        troca = 0;

        //organiza notas primeiro
        for(i = 0; i <qtd-1 ; i++){
            if(vet[i].nota < vet[i+1].nota){
                aux = vet[i+1];
                vet[i+1] = vet[i];
                vet[i] = aux;

                troca++;
            } else if(vet[i].nota == vet[i+1].nota){

                //desempata nas idades iguais
                if(vet[i].idade == vet[i+1].idade){

                    //desempata no codigo
                    if(vet[i].codigo > vet[i+1].codigo){
                        aux = vet[i];
                        vet[i] = vet[i+1];
                        vet[i+1] = aux;

                        troca++;
                    }

                    //desempata na idade direto
                } else if(vet[i].idade > vet[i+1].idade){
                    aux = vet[i];
                    vet[i] = vet[i+1];
                    vet[i+1] = aux;

                    troca++;
                }
            }
        }
    } while(troca > 0);
}