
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

void imprimir_lista(No *p){
    No *q, *aux = p;
    if(p!=NULL){
        for(q = p->prox; q != aux; q = q->prox)printf("%c", q->dado);
        printf("%c", q->dado);
    }
    printf("\n");
}

void busca_troca(No *p, char letra, char troca){
    if(p == NULL) return;
    No *q = p->prox;

    do {
        if(q->dado == letra) {
            q->dado = troca; 
        }
        q = q->prox;
    } while(q != p->prox);
}

void inverte_lista(No **p){
    if(*p == NULL || *p == (*p)->prox){
        return;
    }
    
    // quebra o circulo
    No *primeiro = (*p)->prox;
    (*p)->prox = NULL;


    No *q = primeiro;
    No *aux = NULL;
    No *proximo;

    while(q != NULL){
        proximo = q->prox; // q aponta para o segundo nó 

        q-> prox = aux; // o segundo nó  aponta para o auxiliar

        aux = q;// o auxiliar aponta para o primeiro nó

        q = proximo; // p aponta para o segundo nó
    }
    //Fim do Loop, q aponta para NULL e aux aponta para o ultimo que se torna o primeiro da lista
    //refaz a lista ser circular
    primeiro->prox = aux;
    *p = primeiro;
}

No* inserir_apos_cursor(No **L, No *cursor, char letra) {
    No *novo = (No*) malloc(sizeof(No));
    novo->dado = letra;

    if (*L == NULL) {
        // lista vazia: nó aponta para si mesmo
        novo->prox = novo;
        *L = novo;
        return novo;
    }

    if (cursor == NULL) {
        // inserir no início (após último, ou seja, antes do primeiro)
        novo->prox = (*L)->prox;
        (*L)->prox = novo;
        return novo;
    }

    // inserir após o cursor
    novo->prox = cursor->prox;
    cursor->prox = novo;

    // se cursor for o último nó, atualizamos cauda para o novo nó
    if (cursor == *L) {
        *L = novo;
    }

    return novo;
}
