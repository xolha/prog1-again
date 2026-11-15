
#include <stdio.h>

int main()
{

    char palavras[500][501];
    int qtd = 0;

    while (scanf("%[a-zA-Z]", palavras[qtd]) == 1)
    {
        qtd++;
        scanf("%*[^a-zA-Z]");
    }

    for (int i = qtd - 1; i >= 0; i--)
    {
        printf("%s", palavras[i]);
        if (i > 0)
        {
            printf(" "); 
        }
    }

    return 0;
}