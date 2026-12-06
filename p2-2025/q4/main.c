
#include <stdio.h>
#include <string.h>

typedef struct
{
    char nome[101];
    char extensao[101];
    int tamanho;
} tArquivo;

typedef struct
{
    char nomePasta[101];
    int qtdArquivos;
    tArquivo arquivo[101];
    int tamanhoMax;
} tPasta;

// Funcoes da pasta
tPasta tPasta_le();
void tPasta_imprime(tPasta pasta, char *filtro);
tPasta tPasta_adicionaArquivo(tPasta pasta, tArquivo arquivo);
int tPasta_ehPasta(tPasta pasta, char *nome);
int tPasta_cabeArquivo(tPasta pasta, tArquivo arquivo);

// Funcoes do arquivo
tArquivo tArquivo_le();
void tArquivo_imprime(tArquivo arquivo);
int tArquivo_ehExtensao(tArquivo arquivo, char *extensao);
int tArquivo_qualTamanho(tArquivo arquivo);

int main()
{
    tPasta pasta[10];
    tArquivo arquivo;
    int n, q, i, j, encontrou;
    char nome[101];

    scanf("%d", &n);

    // Le as pastas
    for (i = 0; i < n; i++) {
        pasta[i] = tPasta_le();
    }

    scanf("%d", &q);

   // Le os arquivos que devem ser adicionados
for (i = 0; i < q; i++) {

    scanf("%100s", nome);

    arquivo = tArquivo_le();

    encontrou = 0;

    for (j = 0; j < n; j++) {

        if (tPasta_ehPasta(pasta[j], nome)) {

            encontrou = 1;

            if (tPasta_cabeArquivo(pasta[j], arquivo)) {
                pasta[j] = tPasta_adicionaArquivo(pasta[j], arquivo);
            }
            else {
                printf("ERRO: Arquivo nao cabe na pasta %s.\n", nome);
            }

            break;
        }
    }

    if (encontrou == 0) {
        printf("ERRO: Pasta %s nao encontrada.\n", nome);
    }
}
    // Imprime todas as pastas
    for (i = 0; i < n; i++) {
        tPasta_imprime(pasta[i], "-");
    }

    return 0;
}

// Le um arquivo
tArquivo tArquivo_le()
{
    tArquivo arquivo;

    scanf("%100s %100s %d", arquivo.extensao, arquivo.nome, &arquivo.tamanho);

    return arquivo;
}

// Imprime um arquivo
void tArquivo_imprime(tArquivo arquivo)
{
    printf("(%s) %s\n", arquivo.extensao, arquivo.nome);
}

// Verifica se a extensao e igual
int tArquivo_ehExtensao(tArquivo arquivo, char *extensao)
{
    if (strcmp(arquivo.extensao, extensao) == 0) {
        return 1;
    }
    else {
        return 0;
    }
}

// Le uma pasta
tPasta tPasta_le()
{
    tPasta pasta;
    int qtd, i;

    pasta.qtdArquivos = 0;

    scanf("%100s %d %d", pasta.nomePasta, &qtd, &pasta.tamanhoMax);

    for (i = 0; i < qtd; i++) {
        tArquivo arquivo = tArquivo_le();

        pasta = tPasta_adicionaArquivo(pasta, arquivo);
    }

    return pasta;
}

// Imprime os arquivos da pasta
void tPasta_imprime(tPasta pasta, char *filtro)
{
    int i;

    printf("%s:\n", pasta.nomePasta);

    for (i = 0; i < pasta.qtdArquivos; i++) {

        if (strcmp(filtro, "-") == 0 ||
            tArquivo_ehExtensao(pasta.arquivo[i], filtro)) {

            printf("  ");
            tArquivo_imprime(pasta.arquivo[i]);
        }
    }
}

// Adiciona um arquivo na pasta
tPasta tPasta_adicionaArquivo(tPasta pasta, tArquivo arquivo)
{
    pasta.arquivo[pasta.qtdArquivos] = arquivo;

    pasta.qtdArquivos++;

    return pasta;
}

// Verifica se o nome da pasta e igual
int tPasta_ehPasta(tPasta pasta, char *nome)
{
    if (strcmp(pasta.nomePasta, nome) == 0) {
        return 1;
    }
    else {
        return 0;
    }
}

// Retorna o tamanho do arquivo
int tArquivo_qualTamanho(tArquivo arquivo)
{
    return arquivo.tamanho;
}

// Verifica se o arquivo cabe na pasta
int tPasta_cabeArquivo(tPasta pasta, tArquivo arquivo)
{
    int i, tamanhoTotal = 0;

    // Soma o tamanho dos arquivos que ja estao na pasta
    for (i = 0; i < pasta.qtdArquivos; i++) {
        tamanhoTotal += tArquivo_qualTamanho(pasta.arquivo[i]);
    }

    // Soma o tamanho do arquivo novo
    tamanhoTotal += tArquivo_qualTamanho(arquivo);

    if (tamanhoTotal <= pasta.tamanhoMax) {
        return 1;
    }
    else {
        return 0;
    }
}
