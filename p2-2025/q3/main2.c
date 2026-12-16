#include <stdio.h>
#include <string.h>

typedef struct{
    char nome[101];
    char extensao[101];
} tArquivo;

typedef struct{
    char nome[101];
    int qtdArquivos;
    tArquivo arquivo[101];
} tPasta;

tPasta tPasta_le();
void tPasta_imprime(tPasta pasta, char *filtro);
tPasta tPasta_adicionaArquivo(tPasta pasta, tArquivo arquivo);
int tPasta_ehPasta(tPasta pasta, char *nome);
//
tArquivo tArquivo_le();
void tArquivo_imprime(tArquivo arquivo);
int tArquivo_ehExtensao(tArquivo arquivo, char *extensao);


int main(){
    tPasta pasta[10];
    int n, i, j;
    char nome[101], filtro[101];

    scanf("%d", &n);

    //leitura padrao das pastas
    for(i = 0; i < n; i++){
        pasta[i] = tPasta_le();
    }

    //le a parte agr novos nomes e filtros para ver se eles existem e printar
    int q;
    scanf("%d", &q);

    for(i = 0; i < q; i++){
        scanf("%s %s", nome, filtro);

        //verifica em cada uma das pastas registrada se o nome delas
        //eh igual ao nome dado como parametro
        for(j = 0; j < n; j++){
            //depois faz a mesma coisa vendo se possui aquele filtro
            if(tPasta_ehPasta(pasta[i], nome)){
                tPasta_imprime(pasta[i], filtro);
                break;
            }
        }
    }

    return 0;
}

//faz a leitura basica de UM arquivo - extensao e nome
tArquivo tArquivo_le(){
    tArquivo arquivo;

    scanf("%s %s", arquivo.extensao, arquivo.nome);

    return arquivo;
}

//impressao dboa de UM arquivo - extensao e nome
void tArquivo_imprime(tArquivo arquivo){
    printf("(%s) %s\n", arquivo.extensao, arquivo.nome);
}

//verifica atraves do strcmp se a extensao do arquivo eh a mesma da
//extensao dada como paramentro
int tArquivo_ehExtensao(tArquivo arquivo, char *extensao){
    if(strcmp(arquivo.extensao, extensao) == 0){
        return 1;
    } else {
        return 0;
    }
}

//le UMA pasta junto com seus respectivos aqruivos atraves 
//da funcao de ler os arquivos a pegada eh que ele adiciona os arquivos 
//na pasta com outra funcao ao inves de ler com pasta.arquivo[i]
tPasta tPasta_le(){
    tPasta pasta;
    tArquivo arquivo;
    int i, n;

    scanf("%s %d", pasta.nome, &n);

    pasta.qtdArquivos = 0;

    for(i = 0; i < n; i++){
        arquivo = tArquivo_le();

        pasta = tPasta_adicionaArquivo(pasta, arquivo);
    }

    return pasta;
}

//
void tPasta_imprime(tPasta pasta, char *filtro){
    int i;

    for(i = 0; i < pasta.qtdArquivos; i++){
        if(strcmp(pasta.nome, filtro) == 0 || tArquivo_ehExtensao(pasta.arquivo[i], filtro)){
            printf(" ");
            tArquivo_imprime(pasta.arquivo[i]);
        }
    }
}

//como o nome ja diz, aqui eh onde eu vou adicionar o arquivo na pasta
//se baseando no vetor da pasta, ou seja, pasta.qtdArquivos
tPasta tPasta_adicionaArquivo(tPasta pasta, tArquivo arquivo){
    pasta.arquivo[pasta.qtdArquivos] = arquivo;

    pasta.qtdArquivos++;

    return pasta;
}

//verifica se o nome da pasta eh o mesmo que foi passado como parametro
int tPasta_ehPasta(tPasta pasta, char *nome){
    if(strcmp(pasta.nome, nome) == 0){
        return 1;
    } else {
        return 0;
    }
}