#include <stdio.h>

int ehPalindromo(char string1[], char string2[]);

int main(){
    int palindromo;
    char string1[101], string2[101];

    fgets(string1, 100, stdin);
    fgets(string2, 100, stdin);

    palindromo = ehPalindromo(string1, string2);

    printf("%d", palindromo);

    return 0;
}

int ehPalindromo(char string1[], char string2[]){
    int i = 0, j = 0, tamString1 = 0, tamString2 = 0;

    while(string1[i] != '\0' && string1[i] != '\n'){
        tamString1++;

        i++;
    }

    i = 0;

    while(string2[i] != '\0' && string2[i] != '\n'){
        tamString2++;

        i++;
    }

    i = 0;
    j = tamString2 - 1;

    if(tamString1 == tamString2){
        while(i < tamString1){
            // acaba o loop se achar caracter diferente
            if (string1[i] != string2[j]) {
                return 0;
            }
            i++; // Avança na string1 (esquerda -> direita)
            j--; // Recua na string2 (direita -> esquerda)
        }

        return 1;
    } else {
        return 0;
    }
}