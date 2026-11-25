#include <stdio.h>

typedef struct{
    int identificadorMensagem;
    int identificadorPacote;
    int tamanhoConteudo;
    char mensagem[10];
    int codigoErro;
} tPacote;

tPacote LePacote();
void ImprimePacote(tPacote pacote);
int verificaFalha(tPacote pacote);

int main(){
    int n, i;

    scanf("%d", &n);
    tPacote pacote[n];

    for(i = 0; i < n; i++){
        pacote[i] = LePacote();
    }

    for(i = 0; i < n; i++){
        if(verificaFalha(pacote[i])){
            ImprimePacote(pacote[i]);   
        } else {
            printf("FALHA!\n");
        }
    }

    return 0;
}

tPacote LePacote(){
    tPacote pacote;

    scanf(" %d %d %1d", &pacote.identificadorMensagem, &pacote.identificadorPacote, 
        &pacote.tamanhoConteudo);

    fgets(pacote.mensagem, 10, stdin);

    scanf("%d", &pacote.codigoErro);

    return pacote;
}

void ImprimePacote(tPacote pacote){
    int i;
    printf("PCT:%d,%d,%d,", pacote.identificadorMensagem, pacote.identificadorPacote,
    pacote.tamanhoConteudo);

    for(i = 0; i < pacote.tamanhoConteudo; i++){
        putchar(pacote.mensagem[i]);
    }

    printf(",%d\n", pacote.codigoErro);
}

int verificaFalha(tPacote pacote){
    int i, soma = 0;

    soma = pacote.identificadorMensagem + pacote.tamanhoConteudo + pacote.identificadorPacote;

    for(i = 0; i < pacote.tamanhoConteudo; i++){
        soma += pacote.mensagem[i];
    }

    if(soma == pacote.codigoErro){
        return 1;
    } else {
        return 0;
    }
}