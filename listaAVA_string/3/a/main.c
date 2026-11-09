#include <stdio.h>
#include <string.h>
#include <stdlib.h>

#define MAX_ALUNOS 100

typedef struct{
    int matricula;
    char nome[101];
    char data[11];
    float coeficiente;
} tEstudante;

typedef struct{
    tEstudante estudantes[MAX_ALUNOS];
    int qtdEstudantes;
} tCadastrados;

tEstudante LeEstudante();
tCadastrados CadastrarEstudante(tCadastrados cadastro);
void ImprimeAlunosCadastrados(tEstudante estudante);

int main(){
    tCadastrados cadastro;

    scanf("%d", &cadastro.qtdEstudantes);

    int i;

    for(i = 0; i < cadastro.qtdEstudantes; i++){
        cadastro.estudantes[i] = LeEstudante();
    }

    for(i = 0; i < cadastro.qtdEstudantes; i++){
        ImprimeAlunosCadastrados(cadastro.estudantes[i]);
    }

    return 0;
}

tEstudante LeEstudante(){
    tEstudante estudante;

    scanf("%d", &estudante.matricula);
    //consome o \n do buffer
    getchar();
    fgets(estudante.nome, 101, stdin);
    scanf("%s %f", estudante.data, &estudante.coeficiente);

    char *dia_str = strtok(estudante.data, "/");
    char *mes_str = strtok(NULL, "/");
    char *ano_str = strtok(NULL, "/");

    int dia = atoi(dia_str);
    int mes = atoi(mes_str); 
    int ano = atoi(ano_str);

    if(dia <= 0 || dia > 31){
        printf("Dia invalida");
    }

    if(mes <= 0 || mes > 12){
        printf("Mes invalido");
    }

    if(ano <= 999 || dia > 9999){
        printf("Ano invalido");
    }

    return estudante;
}

tCadastrados CadastrarEstudante(tCadastrados cadastro){
    int i;

    for(i = 0; i < cadastro.qtdEstudantes; i++){
        cadastro.estudantes[i] = LeEstudante();
    }

    return cadastro;
}

void ImprimeAlunosCadastrados(tEstudante estudante){
    printf("Matricula: %d\n", estudante.matricula);
    printf("Nome: %s\n", estudante.nome);
    printf("Data de Nascimento: %s\n", estudante.data);
    printf("Coeficiente: %.2f\n", estudante.coeficiente);
}