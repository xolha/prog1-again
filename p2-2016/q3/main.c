#include <stdio.h>
#include <string.h>

int EhProduto(char prd);
int AcabaramOsProdutos(char prd);
int QtdDoProdutoMaisComprado();

int main(){
    int cliente, gula, produto, maisComprado = 0;

    while(scanf("%d", &cliente) == 1 && cliente != -1){
        produto = QtdDoProdutoMaisComprado();

        if(produto > maisComprado){
            maisComprado = produto;
            gula = cliente;
        }
    }

    printf("CLIENT:%d QTD:%d", gula, maisComprado);

    return 0;
}

int EhProduto(char prd){
    if(prd >= 'A' && prd <= 'Z'){
        return 1;
    } else {
        return 0;
    }
}

int AcabaramOsProdutos(char prd){
    if(prd == '0'){
        return 1;
    } else {
        return 0;
    }
}

int QtdDoProdutoMaisComprado(){
    char produto, anterior = '\0';
    int maisComprado = 0, comprado = 0;

    scanf(" %c", &produto);

    while(!AcabaramOsProdutos(produto)){
        if(EhProduto(produto)){
            if(produto == anterior){
                comprado++;
            } else {
                if(comprado > maisComprado){
                    maisComprado = comprado;
                }

                anterior = produto;
                comprado = 1;
            }
        }

        scanf(" %c", &produto);
    }

    if(comprado > maisComprado){
        maisComprado = comprado;
    }

    return maisComprado;
}