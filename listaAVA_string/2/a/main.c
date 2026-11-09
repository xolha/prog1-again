#include <stdio.h>

int qtdCaracteres(char string[]);

int main(){
    char string[101];
    int qtd;

    fgets(string, 100, stdin);
    qtd = qtdCaracteres(string);

    printf("%s\n", string);
    printf("%d", qtd);

    return 0;
}

int qtdCaracteres(char string[]){
    int qtd = 0, i = 0;

    //depois da string lida, pega cada carcter e soma até encontrar o fim
    //no caso o fim é o \0
    while(string[i] != '\0'){

        if(string[i] != ' ' && string[i] != '\n'){
            qtd++;
        }

        i++;
    }

    return qtd;
}