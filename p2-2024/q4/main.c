#include <stdio.h>
#include <string.h>

typedef struct{
    char nome[101];
    char extensao[101];
    int tamanho;
} tArquivo;

typedef struct{
    char nome[101];
    int qtdArquivos;
    tArquivo arquivo[100];
    int tamMax;
} tPasta;

tPasta tPasta_le();
void  tPasta_imprime(tPasta  pasta,  char  *filtro);
tPasta tPasta_adicionaArquivo(tPasta pasta, tArquivo arquivo);
int  tPasta_ehPasta(tPasta  pasta,  char  *nome);
int tPasta_cabeArquivo(tPasta pasta, tArquivo arquivo);

tArquivo  tArquivo_le();
void tArquivo_imprime(tArquivo arquivo);
int tArquivo_ehExtensao(tArquivo arquivo, char *extensao);
int tArquivo_qualTamanho(tArquivo arquivo);

int main(){
    tPasta pasta[10];
    char nome[101], filtro[101];

    int i, n;

    scanf("%d", &n);

    for(i = 0; i < n; i++){
        pasta[i] = tPasta_le();    
    }

    int j , m;
    scanf("%d", &m);

    // for(i = 0; i < m; i++){
    //     scanf("%s %s", nome, filtro);

    //     for(j = 0; j < n; j++){
    //         if(tPasta_ehPasta(pasta[j], nome)){
    //             tPasta_imprime(pasta[j], filtro);

    //             break;
    //         }
    //     }
    // }

    char extensao[101];
    tArquivo arquivo;
    for(i = 0; i < m; i ++){
        int encontrou = 0;
        scanf("%s", extensao);

        arquivo = tArquivo_le();

        for(j = 0; j < n; j++){
            if(tPasta_ehPasta(pasta[j], extensao)){
                encontrou = 1;
                if(tPasta_cabeArquivo(pasta[j], arquivo)){
                    pasta[j] = tPasta_adicionaArquivo(pasta[j], arquivo);
                } else {
                        printf("ERRO: Arquivo nao cabe na pasta %s.\n", extensao);
                }

                break;
            }
        }

        if(encontrou == 0){
            printf("ERRO: Pasta %s nao encontrada.\n", extensao);
        }
    }

    for(i = 0; i < n; i++){
        tPasta_imprime(pasta[i], "-");
    }

    return 0;
}

tArquivo  tArquivo_le(){
    tArquivo arquivo;

    scanf("%s %s %d", arquivo.extensao, arquivo.nome, &arquivo.tamanho);

    return arquivo;
}

void tArquivo_imprime(tArquivo arquivo){
    printf("(%s) %s\n", arquivo.extensao, arquivo.nome);
}

int tArquivo_ehExtensao(tArquivo arquivo, char *extensao){
    if(strcmp(arquivo.extensao, extensao) == 0){
        return 1;
    } else {
        return 0;
    }
}

tPasta tPasta_le(){
    tPasta pasta;
    int i, qtdPasta;

    pasta.qtdArquivos = 0;

    scanf("%s %d %d",pasta.nome, &qtdPasta, &pasta.tamMax);

    for(i = 0; i < qtdPasta; i++){
        tArquivo arquivo = tArquivo_le();

        //coloca o arquivo na pasta 
        pasta = tPasta_adicionaArquivo(pasta, arquivo);
    }

    return pasta;
}

tPasta tPasta_adicionaArquivo(tPasta pasta, tArquivo arquivo){
    pasta.arquivo[pasta.qtdArquivos] = arquivo;

    pasta.qtdArquivos++;

    return pasta;
}

int  tPasta_ehPasta(tPasta  pasta,  char  *nome){
    if(strcmp(pasta.nome, nome) == 0){
        return 1;
    } else {
        return 0;
    }
}

void  tPasta_imprime(tPasta  pasta,  char  *filtro){
    int i;

    printf("%s:\n", pasta.nome);

    for(i = 0; i < pasta.qtdArquivos; i++){
        if(strcmp(filtro, "-") == 0 || tArquivo_ehExtensao(pasta.arquivo[i], filtro)){
            printf("  ");
            tArquivo_imprime(pasta.arquivo[i]);
        }
    }

}

int tPasta_cabeArquivo(tPasta pasta, tArquivo arquivo){
    int i, soma = 0;

    for(i = 0; i < pasta.qtdArquivos; i++){
        soma += tArquivo_qualTamanho(pasta.arquivo[i]);
    }

    soma += tArquivo_qualTamanho(arquivo);
    
    if(soma <= pasta.tamMax){
        return 1;
    } else {
        return 0;
    }
}

int tArquivo_qualTamanho(tArquivo arquivo){
    return arquivo.tamanho;
}