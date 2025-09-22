
#include <stdio.h>
#include <string.h>

#include "interface.h"

int main (){
    int C;
    int N;
    char S1[53];
    char S2[53];
    No *T = criar_arvore();

    //printf("Digite quantas linhas(entre 0 e 2000) vc quer fazer: ");
    scanf("%d", &C);

    if(C > 2000){
        return 0;
    }


    while(C != 0){

        //printf("Digite o numero de nos da arvore, coloque a ordem de insercao pre-ordem e in-ordem: ");
        scanf("%d %s %s", &N, S1, S2);

        S2[strcspn(S2, "\n")] = '\0';

        if(N > 52 ){
            return 0;
        }

        int n = 0;
        while(n != N){ // enquanto esse n for diferente do numero de letras inseridas, continua
            for(int i = 0; i < N; i++){ // percorre a string1
                for(int j = 0; j < N; j++){ //percorre a string2
                    if(S1[i] == S2[j]){ //quando os dois caracteres sao iguais
                        T = inserir(T, S2[j], j); // insere na arvore o caractere e sua posicao do in-order
                        n++;// soma o n ate ficar igual ao N
                    }   
                }
            }
        } 

        imprimir_posordem(T);
        printf("\n");
        destruir_arvore(&T);

        C--;
    }


    return 0;
}