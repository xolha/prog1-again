#include <stdio.h>
#include <string.h>

#define MAX_ALUNOS 100
#define ARQUIVO "turma.txt"

typedef struct {
    int matricula;
    char nome[51];
    float notas[3];
} Aluno;

/* Prototipos das funcoes */
int carregar_turma(char nome_arquivo[], Aluno turma[]);
float calcular_media(Aluno a);
void listar_turma(Aluno turma[], int n);
void salvar_turma(char nome_arquivo[], Aluno turma[], int n);
int buscar_aluno(Aluno turma[], int n, int matricula);

/**
 * Le o arquivo de dados e preenche o vetor turma.
 * Retorna a quantidade de alunos lidos.
 */
int carregar_turma(char nome_arquivo[], Aluno turma[]) {
    FILE *arq = fopen(nome_arquivo, "r");
    int n = 0;

    if (arq == NULL) {
        return 0;
    }

    while (n < MAX_ALUNOS &&
           fscanf(arq, "%d %f %f %f %50[^\n]", &turma[n].matricula,
                  &turma[n].notas[0], &turma[n].notas[1], &turma[n].notas[2],
                  turma[n].nome) == 5) {
        n++;
    }

    fclose(arq);
    return n;
}

/**
 * Grava os n alunos do vetor no arquivo, um por linha, no mesmo formato
 * do arquivo de entrada (notas com 1 casa decimal).
 */
void salvar_turma(char nome_arquivo[], Aluno turma[], int n) {
    FILE *arq = fopen(nome_arquivo, "w");

    if (arq == NULL) {
        return;
    }

    for (int i = 0; i < n; i++) {
        fprintf(arq, "%d %.1f %.1f %.1f %s\n", turma[i].matricula,
                turma[i].notas[0], turma[i].notas[1], turma[i].notas[2],
                turma[i].nome);
    }

    fclose(arq);
}

/**
 * Retorna a media aritmetica das 3 notas do aluno.
 */
float calcular_media(Aluno a) {
  int i;
  float soma = 0;

  for(i = 0; i < 3; i++){
   soma += a.notas[i];
  }

  return soma/3.0;
}

/**
 * Imprime todos os alunos da turma, na ordem do vetor.
 */
void listar_turma(Aluno turma[], int n) {
 printf("Total de alunos: %d\n", n);

 int i;

 for(i = 0; i < n; i ++){
    printf("%d |", turma[i].matricula);
    printf(" %s ", turma[i].nome);
    printf("| %.2f\n", calcular_media(turma[i]));
 }
}

/**
 * Retorna a posicao do aluno com a matricula informada, ou -1 se
 * nao existir.
 */
int buscar_aluno(Aluno turma[], int n, int matricula) {
  int i;

  for(i = 0; i< n; i++){
    if(turma[i].matricula == matricula){
        return i;
    }
  }

  return -1;
}

int main( ) {
    Aluno turma[MAX_ALUNOS];
    char comando[20];
    int n;

    /* 1. Carrega o arquivo no vetor */
    n = carregar_turma(ARQUIVO, turma);

    /* 2. Processa os comandos ate FIM */
    while (scanf("%s", comando) == 1 && strcmp(comando, "FIM") != 0) {
        if (strcmp(comando, "LISTAR") == 0) {
            listar_turma(turma, n);
        } else if (strcmp(comando, "INSERIR") == 0) {
            Aluno novo;
            if (scanf("%d %f %f %f %50[^\n]", &novo.matricula, &novo.notas[0],
                      &novo.notas[1], &novo.notas[2], novo.nome) != 5) {
                break;
            }
            if (buscar_aluno(turma, n, novo.matricula) != -1) {
                printf("Erro: matricula %d ja cadastrada\n", novo.matricula);
            } else {
                turma[n] = novo;
                n++;
                printf("Aluno %d inserido\n", novo.matricula);
            }
        }
    }

    /* 3. Grava a turma atualizada no arquivo */
    salvar_turma(ARQUIVO, turma, n);

    return 0;
}
