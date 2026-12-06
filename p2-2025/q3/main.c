#include <stdio.h>
#include <string.h>

typedef struct
{
    char nome[101];
    char extensao[101];
} tArquivo;

typedef struct
{
    char nomePasta[101];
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

int main()
{
    tPasta pasta[10];
    int n, q, i, j;
    char nome[101], filtro[101];

    scanf("%d", &n);

    for (i = 0; i < n; i++)
    {
        pasta[i] = tPasta_le();
    }

    scanf("%d", &q);

    for (i = 0; i < q; i++)
    {
        scanf("%100s %100s", nome, filtro);

        for (j = 0; j < n; j++)
        {

            if (tPasta_ehPasta(pasta[j], nome))
            {
                tPasta_imprime(pasta[j], filtro);
                break;
            }
        }
    }

    return 0;
}

tArquivo tArquivo_le()
{
    tArquivo arquivo;

    scanf("%100s %100s", arquivo.extensao, arquivo.nome);

    return arquivo;
}

void tArquivo_imprime(tArquivo arquivo)
{
    printf("(%s) %s", arquivo.extensao, arquivo.nome);
    printf("\n");
}

int tArquivo_ehExtensao(tArquivo arquivo, char *extensao)
{
    if (strcmp(arquivo.extensao, extensao) == 0)
    {
        return 1;
    }
    else
    {
        return 0;
    }
}

tPasta tPasta_le()
{
    tPasta pasta;
    int qtd, i;
    
    pasta.qtdArquivos = 0;
    
    scanf("%100s %d", pasta.nomePasta, &qtd);

    for (i = 0; i < qtd; i++)
    {
        tArquivo arquivo = tArquivo_le();

        pasta = tPasta_adicionaArquivo(pasta, arquivo);
    }

    return pasta;
}

void tPasta_imprime(tPasta pasta, char *filtro)
{
    int i;

    printf("%s:\n", pasta.nomePasta);

    for (i = 0; i < pasta.qtdArquivos; i++)
    {
        if (strcmp(filtro, "-") == 0 || tArquivo_ehExtensao(pasta.arquivo[i], filtro))
        {
            printf("  ");
            tArquivo_imprime(pasta.arquivo[i]);
        }
    }
}

tPasta tPasta_adicionaArquivo(tPasta pasta, tArquivo arquivo)
{
    pasta.arquivo[pasta.qtdArquivos] = arquivo;

    pasta.qtdArquivos++;

    return pasta;
}

int tPasta_ehPasta(tPasta pasta, char *nome)
{
    if (strcmp(pasta.nomePasta, nome) == 0)
    {
        return 1;
    }
    else
    {
        return 0;
    }
}