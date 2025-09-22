//Aluno: Gabriel de Souza Gomes
//Matricula : 12221ECP006

#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "interface.h"

int hashing(char *nome, int M){
    int h = 0;
    for (int i = 0; nome[i] != '\0'; i++){
        h ^= nome[i];
    }
    return h % M;
}

Hash* criar_hash(int M){
    Hash *p = (Hash*) malloc(sizeof(Hash));
    p->vetor = (No**) malloc(M * sizeof(No**));
    int i;
    for(i = 0; i<M; i++){
        p->vetor[i] = criar_lista();
    }
    p->M = M;
return p;
}

void destruir_hash(Hash **p){
    free((*p)->vetor);
    free(*p);
    *p = NULL;
}

void inserir_hash(Hash *p, char *chave, int dado){
    int n = hashing(chave, p->M);
    p->vetor[n] = inserir_na_lista(p->vetor[n], chave, dado);
}

void remover_hash(Hash *p, char *chave){
    int n = hashing(chave, p->M);
    remover_lista(&p->vetor[n], chave);
}

No* buscar_hash(Hash *p, char *chave){
    int n = hashing(chave, p->M);
    No*atual = p->vetor[n];
    while(atual != NULL){
        if(strcmp(atual->chave, chave) == 0){
            return atual;
        }
        atual = atual->prox;
    }
    return NULL;
}

void imprimir_hash(Hash *p){
    int soma = 0;
    for(int i = 0; i < p->M; i++){ //pega as posições ocupadas e soma cada elemento nas listas
        if(p->vetor[i] != NULL){
            soma = soma + tamanho_lista(p->vetor[i]);
        }
    }
    printf("\n");
    printf("Imprime Tabela: %d aluno(s):\n", soma);
    
    for(int i = 0; i < p->M; i++){// percorre a hash e imprime as listas
        if(p->vetor[i] != NULL){
            imprimir_lista(p->vetor[i], i);
        }
    }
    printf("\n");
}





