//Aluno: Gabriel de Souza Gomes
//Matricula : 12221ECP006

#ifndef INTERFACE_H
#define INTERFACE_H


typedef struct No{
    int v;
    int peso;
    struct No *prox;
}No;

//funcoes lista
No* criar_lista();
void destruir_lista(No **p);
No* inserir_na_lista(No *p, int v, int peso);

typedef struct {
    No **L;
    int n;
} Grafo;

//funcoes de criar e destruir
Grafo* criar_digrafo(int n);
void destruir_digrafo(Grafo *p);

void inserir_arco(Grafo *p, int u, int v, int peso);

int dijkstra_adaptado(Grafo *p, int u, int v);

//FUNCOES RELACIONADA A HEAP

typedef struct {
    int v;
    int paridade;
    int chave;
} t_item;

typedef struct {
    t_item *dados;
    int tam, n;
} PQ;

void swap(t_item *a, t_item *b);

PQ* pq_criar(int tam);
void pq_destruir(PQ **p);

int pq_cheia(PQ *p);
int pq_vazia(PQ *p);

void pq_adicionar(PQ *p, t_item item);
t_item pq_extrai_minimo(PQ *p);

void sobe_no_heap(PQ *p, int pos);
void desce_no_heap(PQ *p, int pos);

void muda_prioridade(PQ *p, int pos, int nova_chave);
int prioridade(PQ *p, int v);

#endif
