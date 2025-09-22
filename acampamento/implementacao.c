
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "interface.h"

No* criar_lista() {
    return NULL;
}

void destruir_lista(No **p){
    if(*p == NULL) return;

    No *q = (*p)->prox;
    No *aux;

    while(q != *p){
        aux = q;
        q = q->prox;
        free(aux);
    }
    free(*p);
    *p = NULL;
}


//Adicionar na lista circular duplamente ligada com o ponteiro apontando sempre para o ultimo da lista
void adicionar_inicio(No **p, char *nome, int n){
    No *q = (No*) malloc(sizeof(No));
    strcpy(q->dado, nome); 
    q->num = n;
    
    if(*p == NULL){
        *p = q;
        q->prox = q->ant = q;
    }
    else{
        No *aux = *p;
        q->ant = aux;
        q->prox = aux->prox;
        (aux->prox)->ant = q;
        aux->prox = q;
    }

}

void gincana(No **p, int participantes){
    No *q = *p;

    if( q == NULL) return; // nao tem gente no jogo

    int n = participantes;

    if(n == 1){
        printf("Vencedor(a): %s\n", q->dado);
        return;
    }

    int passos = q->num;


    while(n > 1){

        
        No *temp = q;
        for(int i = 0; i < passos; i++){
            if(passos % 2 == 0){ // se for par roda no horario e se for impar no anti-horario
                temp = temp->prox;
            }else{
                temp = temp->ant;
            }
        }

        No *removido = temp;

        passos = removido->num;

        removido->ant->prox = removido->prox; //pega o ponteiro prox do termo anterior a removido e liga ao termo apontado pelo prox do removido
        removido->prox->ant = removido->ant; //pega o ponteiro ant do termo prox a removido e liga ao termo apontado pelo ant do removido

        if(passos % 2 == 0){ // se o passo do removido for par
            q = removido->ant; // q vai apontar pro ant do removido termo, ou seja, para o proximo termo no sentido horario
            *p = q; // p vai apontar para o ultimo da lista
        }else{
            q = removido->prox; // q vai apontar pro prox do removido termo, ou seja, para o proximo termo no sentido anti-horario
            *p = q->ant; // p vai apontar para o ultimo da lista
        }

        free(removido);
        n--;
    }
    printf("Vencedor(a): %s\n", q->dado);

}

