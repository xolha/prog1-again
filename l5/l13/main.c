#include <stdio.h> 
#include <stdlib.h> 
 
int ComparaString(char * str1, char * str2); 
 
int main(){ 
    char str1[1000]; 
    char str2[1000]; 
    
    while ( scanf("%s", &str1) == 1 && scanf("%s", &str2) == 1){ 
        if ( ComparaString(str1, str2) )  
            printf("IGUAL\n"); 
        else 
            printf("DIFERENTE\n"); 
    } 
    
    return 0;     
} 

int ComparaString(char * str1, char * str2){
    int tmn1 = 0, tmn2 = 0, i = 0, j = 0, ehIgual = 1;

    while(str1[i] != '\0'){
        tmn1++;
        i++;
    }

    i = 0;

    while(str2[i] != '\0'){
        tmn2++;
        i++;
    }

    i = 0;

    if(tmn1 != tmn2){
        return 0;
    } else {
        while(str1[i] != '\0' && str2[j] != '\0'){
            if(str1[i] != str2[j]){
                ehIgual = 0;
                break;
            }
            i++;
            j++;
        } 
    } 

    if(ehIgual){
        return 1;
    } else {
        return 0;
    }
}