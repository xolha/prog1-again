#include <stdio.h>

int main(){
    char nome[101];

    fgets(nome, 100, stdin);

    printf("%s ", nome);

    return 0;
}