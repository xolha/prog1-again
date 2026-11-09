#include <stdio.h>
#include <string.h>

int main(){
    char str[101];

    fgets(str, 100, stdin);

    int i, qtd;

    //conta a quantiade de caracteres até o \n
    //depois troca ele pelo caracter nulo pra finalizar a string previamente
    
    str[strcspn(str, "\n")] = '\0';

    qtd = strlen(str);

    for(i = 0; i < qtd; i++){
        if(str[i] >= 'a' && str[i] <= 'z'){
            str[i] = str[i] - 32;
        } 
    
    }

    printf("%s", str);

    return 0;
}