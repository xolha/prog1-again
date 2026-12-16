#include <stdio.h>
#include <string.h>

typedef struct{
    char nome[101];
    char extensao[101];
    int tam;
} tArquivo;

typedef struct{
    char nome[101];
    int qtdArquivos;
    int tamMax;
    tArquivo arquivo[101];
} tPasta;

tPasta tPasta_le();
void tPasta_imprime(tPasta pasta, char *filtro);
tPasta tPasta_adicionaArquivo(tPasta pasta, tArquivo arquivo);
int tPasta_ehPasta(tPasta pasta, char *nome);
int tPasta_cabeArquivo(tPasta pasta, tArquivo arquivo);
//
tArquivo tArquivo_le();
void tArquivo_imprime(tArquivo arquivo);
int tArquivo_ehExtensao(tArquivo arquivo, char *extensao);
int tArquivo_qualTamanho(tArquivo arquivo);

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
        scanf("%s", nome);

        tArquivo arquivo;
        arquivo = tArquivo_le();

        int encontrou = 0;

        //olha em cada pasta cadastrada se tem uma pasta com o nome
        //dado como paramentro
        for(j = 0; j < n; j++){
            if(tPasta_ehPasta(pasta[j], nome)){

                //achou
                encontrou = 1;

                //agora verifica se o arquivo cabe
                if(tPasta_cabeArquivo(pasta[j], arquivo)){
                    pasta[j] = tPasta_adicionaArquivo(pasta[j], arquivo);
                } else {
                    printf("ERRO: Arquivo nao cabe na pasta %s.\n", nome);
                }

                break;
            }
        }

        if (encontrou == 0) {
            printf("ERRO: Pasta %s nao encontrada.\n", nome);
        }
    }

    //imprime todas as pastas
    for (i = 0; i < n; i++) {
        tPasta_imprime(pasta[i], "-");
    }

    return 0;
}

//faz a leitura basica de UM arquivo - extensao e nome
tArquivo tArquivo_le(){
    tArquivo arquivo;

    scanf("%s %s %d", arquivo.extensao, arquivo.nome, &arquivo.tam);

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

    scanf("%s %d %d", pasta.nome, &n, &pasta.tamMax);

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

//simples, so pra retornar o tamn do arquivo
int tArquivo_qualTamanho(tArquivo arquivo){
    return arquivo.tam;
}

//ver se cada arquivo pode realmente caber na pasta e baseando no tam dele
//alem de verifica se o novo arquivo pode ser inserido na pasta
int tPasta_cabeArquivo(tPasta pasta, tArquivo arquivo){
    int soma = 0, i;

    for(i = 0; pasta.qtdArquivos; i++){
        soma += tArquivo_qualTamanho(pasta.arquivo[i]);
    }

    soma += tArquivo_qualTamanho(arquivo);

    if(soma <= pasta.tamMax){
        return 1;
    } else {
        return 0;
    }
}