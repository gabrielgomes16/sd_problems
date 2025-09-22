//Aluno: Gabriel de Souza Gomes
//Matricula : 12221ECP006

#ifndef HASH_H
#define HASH_H

#include "lista.h"

typedef struct{
    No **vetor;
    int M;
}Hash;

Hash* criar_hash(int M);
void destruir_hash(Hash **p);

void inserir_hash(Hash *p, char *chave, int dado);
void remover_hash(Hash *p, char *chave);

No *buscar_hash(Hash *p, char *chave);
void imprimir_hash(Hash *p);

#endif
