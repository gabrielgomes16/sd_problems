//Aluno: Gabriel de Souza Gomes
//Matricula : 12221ECP006

#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "lista.h"

No* criar_lista() {
    return NULL;
}

void destruir_lista(No **p){
    No *q = *p;
    while (q != NULL) {
        No *aux = q;
        q = q->prox;
        free(aux);
    }
    *p = NULL;
}

No* inserir_na_lista(No *p, char *chave, int dado){
    No *q = (No*) malloc(sizeof(No));
    strcpy(q->chave, chave);
    q->dado = dado;
    q->prox = NULL;  
    q->tam = 1;
    
    // se a lista estiver vazia ou se o q vem antes do primeiro termo
    if(p == NULL || strcmp(q->chave, p->chave) < 0){
        q->prox = p;
        return q;
    }

    //procura a posição que deve estar 
    No *atual = p;
    while(atual->prox != NULL && strcmp(chave, atual->prox->chave) > 0){//percorre a lista comparando se a chave colocada é maior que as chaves já existentes
        atual = atual->prox;
    }

    //coloca entre o atual e o atual->prox
    q->prox = atual->prox;
    atual->prox = q;

    return p;
}

int busca_valor(No *p, char *chave){
    while(p != NULL){
        if(strcmp(p->chave, chave) == 0) return 1;
        p = p->prox;
    }
    return 0;
}

void remover_lista(No **p, char *chave_remover){
    No* q = *p;
    No* ant = NULL;

    //percorre a lista até achar o elemento a ser removido
    while(q != NULL && strcmp(q->chave, chave_remover) != 0){
        ant = q;
        q = q->prox;
    }

    if(q == NULL) return;

    if(ant == NULL){
        *p = q->prox;
    }else{
        ant->prox = q->prox;
    }

    free(q);
}

void imprimir_lista(No *p, int pos){
    No *q;
    for(q = p; q != NULL; q = q->prox){
        printf("(%d) %d \"%s\"\n", pos, q->dado, q->chave);
    }
}

int tamanho_lista(No* p){
    No *q;
    int soma = 0;
    for(q = p; q != NULL; q = q->prox){
        soma = soma + p->tam;    
    }
    return soma;
}