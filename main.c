#include<stdio.h>
#include<stdlib.h>
#include<string.h>

void reverseString(char* s, int sSize) {
    char *aux = (char*)malloc(sizeof(char)*sSize);

    int j = sSize - 1;

    for(int i = 0; i<sSize;i++) {
        aux[i] = s[j];
        j--;
    }

    for(int i = 0; i<sSize;i++) {
        s[i] = aux[i];
    }

    free(aux);
}

int main(int argc, char const *argv[]) {
    
    char string[50]; 

    printf("Digite a string que quer inverter: \n");
    scanf("%49[^\n]", string);
    int tam = strlen(string);



    reverseString(string,tam);
    printf("%s", string);

    return 0;
}
