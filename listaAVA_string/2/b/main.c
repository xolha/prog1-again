#include <stdio.h>

int comparaString(char string1[], char string2[]);

int main(){
    char string1[101], string2[101];
    int compara;

    fgets(string1, 100, stdin);
    fgets(string2, 100, stdin);


    compara = comparaString(string1, string2);

    printf("%d", compara);
}


int comparaString(char string1[], char string2[]){
    int i = 0, diferenca = 0, soma = 0;

    while(string1[i] != '\n' && string2[i] != '\n'){
        diferenca = string1[i] - string2[2];

        soma += diferenca;

        i++;
    }

    return soma;
}
