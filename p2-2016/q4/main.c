#include <stdio.h>

float FazOperacao(float num1, float num2, char op);
float ResolveExpressao();

int main(){
     int frase;
    float maiorNumero = 0, expressao;
    int primeiraExpressao = 1;

    while((frase = getchar()) != EOF){

        if(frase == '('){
            expressao = ResolveExpressao();

            printf("%.2f", expressao);

            // Consome o ')'
            getchar();

            if(primeiraExpressao || expressao > maiorNumero){
                maiorNumero = expressao;
                primeiraExpressao = 0;
            }

        } else if(frase == '.'){

            printf(". MAIOR:%.2f\n", maiorNumero);

            // Reinicia para o próximo texto
            maiorNumero = 0;
            primeiraExpressao = 1;

        } else {
            putchar(frase);
        }
    }

    return 0;
}

float FazOperacao(float num1, float num2, char op){
    switch(op){
        case '+':
            return num1 + num2;

        case '-':
            return num1 - num2;

        case '*':
            return num1 * num2;

        case '/':
            return num1 / num2;
    }
}

float ResolveExpressao(){
    float n1, n2, resultado;
    char op;

    scanf("%f %f %c", &n1, &n2, &op);

    resultado = FazOperacao(n1, n2, op);

    while(scanf("%f %c", &n1, &op) == 2 && n1 != ')'){
        resultado = FazOperacao(resultado, n1, op);
    }

    return resultado;
}