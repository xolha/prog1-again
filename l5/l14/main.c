#include <stdio.h> 
#include <stdlib.h> 
 
typedef struct{ 
    int codigo; 
    char sobrenome[21]; 
    char nome[21]; 
    int nota; 
    int idade; 
} tCandidato; 
 
tCandidato LeCandidato(); 
void ImprimeCandidato(tCandidato candidato); 
 
int ComparaString(char * str1, char * str2); 
 
int main(){ 
    int qtdCand, i = 0; 
    
    scanf("%d", &qtdCand); 
    tCandidato candidatos[qtdCand];
    int impresso[qtdCand]; 
    
    for(i = 0; i < qtdCand; i++){ 
        candidatos[i] = LeCandidato(); 
        impresso[i] = 0;
    } 

    for(i = 0; i < qtdCand; i++){
        if(impresso[i] == 1){
            continue;
        }
    
        int achouRepetido = 0, j;

        for (j = i + 1; j < qtdCand; j++) {
            if (ComparaString(candidatos[i].sobrenome, candidatos[j].sobrenome) == 1) {
                if (achouRepetido == 0) {
                    ImprimeCandidato(candidatos[i]);
                    impresso[i] = 1;
                    achouRepetido = 1;
                }

                ImprimeCandidato(candidatos[j]);
                impresso[j] = 1;
            }
        }
    }

    return 0;     
}
    
tCandidato LeCandidato(){ 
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
void ImprimeCandidato(tCandidato candidato){ 
    printf("CAND(%d): %s %s, Nota:%d, Idade:%d\n",
        candidato.codigo, candidato.nome, candidato.sobrenome,
        candidato.nota, candidato.idade);
}

int ComparaString(char * str1, char * str2){
    int i = 0, tmn1 = 0, tmn2 = 0, ehIgual = 1;

    while(str1[i] != '\0'){
        tmn1++;
        i++;
    }

    i = 0;

    while(str2[i] != '\0'){
        tmn2++;
        i++;
    }

    i = 0;

    if(tmn1 != tmn2){
        return 0;
    } else {
        while(str1[i] != '\0' && str2[i] != '\0'){
            if(str1[i] != str2[i]){
                ehIgual = 0;
            }
            i++;
        }
    }

    if(ehIgual){
        return 1;
    } else {
        return 0;
    }
}