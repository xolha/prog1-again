#include <stdio.h>

int main(){
    int pes, item;

    scanf("%d %d", &pes, &item);

    int ultPessoa;

    ultPessoa =  item % pes;

    printf("RESP:");
    if(item % pes == 0){
        printf("%d", pes);
    } else if (item % pes != 0) {
        printf("%d", ultPessoa);
    }
    return 0;
}