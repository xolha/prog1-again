#include <stdio.h> 
 
float Soma(float num1, float num2); 
float Subtracao(float num1, float num2); 
float Divisao(float num1, float num2); 
float Multiplicacao(float num1, float num2); 
 
int main(){ 
    float num1, num2, result; 
    char op;

    scanf("%f %f %c", &num1, &num2, &op);

    switch(op){
        case '+':
            result = Soma(num1, num2);
        break;

        case '-':
            result = Subtracao(num1, num2);
        break;

        case '*':
            result = Multiplicacao(num1, num2);
        break;

        case '/':
            result = Divisao(num1, num2);
        break;
    }

    float num3;

    while(scanf("%f %c", &num3, &op) == 2){
        switch(op){
            case '+':
                result = Soma(result, num3);
            break;

            case '-':
                  result = Subtracao(result, num3);
            break;

            case '*':
                 result = Multiplicacao(result, num3);
            break;

            case '/':
                 result = Divisao(result, num3);
            break;
        }
    }

    printf("%.2f", result);

  
    return 0;     
}

float Soma(float num1, float num2){
    return num1 + num2;
}

float Subtracao(float num1, float num2){
    return num1 - num2;
}

float Divisao(float num1, float num2){
    return num1 / num2;
}

float Multiplicacao(float num1, float num2){
    return num1 * num2;
} 
