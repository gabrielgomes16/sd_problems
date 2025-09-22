//Aluno: Gabriel de Souza Gomes
//Matricula : 12221ECP006

#include <limits.h> 
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "interface.h"

#define F_ESQ(i) (2*i+1)
#define F_DIR(i) (2*i+2)
#define PAI(i) ((i-1)/2)


//funcoes lista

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

No* inserir_na_lista(No *p, int v, int peso){
    No *q = (No*) malloc(sizeof(No));
    q->v = v;
    q->peso = peso;
    q->prox = p;   
    return q;
}

//FUNCAO DE TROCA
void swap(t_item *a, t_item *b) {
    t_item tmp = *a;
    *a = *b;
    *b = tmp;
}

//funcoes da fila de prioridade
PQ* pq_criar(int tam){
    PQ* p = (PQ*) malloc(sizeof(PQ));
    p->dados = (t_item*) malloc(tam * sizeof(t_item));
    p->n = 0;
    p->tam = tam;
return p;
}

void pq_destruir(PQ **p){
    free((*p)->dados);
    free(*p);
    *p = NULL;
}

int pq_cheia(PQ *p){
    return p->n == p->tam;
}

int pq_vazia(PQ *p){
    return p->n == 0;
}

void pq_adicionar(PQ *p, t_item item){
    if(!pq_cheia(p)){
        p->dados[p->n] = item;
        sobe_no_heap(p, p->n);
        p->n++;
    }
}

t_item pq_extrai_minimo(PQ *p){
    t_item min = p->dados[0];
    p->dados[0] = p->dados[p->n - 1];
    p->n--;
    desce_no_heap(p, 0);
    return min;
}


void sobe_no_heap(PQ *p, int pos){
    while (pos > 0) {
        int pai = PAI(pos);
        if (p->dados[pai].chave > p->dados[pos].chave) {
            swap(&p->dados[pos], &p->dados[pai]);
            pos = pai;
        } else break;
    }
}

void desce_no_heap(PQ *p, int pos){
    while (1) {
        int esq = F_ESQ(pos);
        int dir = F_DIR(pos);
        int menor = pos;
        if (esq < p->n && p->dados[esq].chave < p->dados[menor].chave) menor = esq;
        if (dir < p->n && p->dados[dir].chave < p->dados[menor].chave) menor = dir;
        if (menor == pos) break;
        swap(&p->dados[pos], &p->dados[menor]);
        pos = menor;
    }
}




void muda_prioridade(PQ *p, int pos, int nova_chave){
    int chave_antiga = p->dados[pos].chave;
    p->dados[pos].chave = nova_chave;
    
    if(nova_chave < chave_antiga){
        sobe_no_heap(p, pos);
    }else{
        desce_no_heap(p,pos);
    }
}

int prioridade(PQ *p, int v){
    for(int i = 0; i < p->n; i++){
        if(p->dados[i].v == v)
            return p->dados[i].chave;
    }
    return INT_MAX;
}


// FUNCÕES GRAFO
Grafo* criar_digrafo(int n){
    int i;
    Grafo *g = (Grafo*) malloc(sizeof(Grafo));
    g->n = n;
    g->L = (No**) malloc(n * sizeof(No*));
    for( i = 0; i < n; i++)
        g->L[i] = criar_lista();
    return g;
}

void destruir_digrafo(Grafo *g) {
    int i;
    for (i=0; i< g->n; i++)
        destruir_lista(&g->L[i]);
    free(g->L);
    free(g);
}

void inserir_arco(Grafo *g, int u, int v, int peso){
    g->L[u] = inserir_na_lista(g->L[u], v, peso);
    g->L[v] = inserir_na_lista(g->L[v], u, peso);
}

int dijkstra_adaptado(Grafo *p, int origem, int destino) {
    int n = p->n;

    int **dist = (int**) malloc(n * sizeof(int*));
    for (int i = 0; i < n; i++) {
        dist[i] = (int*) malloc(2 * sizeof(int));
        dist[i][0] = dist[i][1] = INT_MAX;
    }

    PQ *Fila = pq_criar(2 * n);

    t_item start = { origem, 0, 0 };
    dist[origem][0] = 0;
    pq_adicionar(Fila, start);

    while (!pq_vazia(Fila)) {
        t_item u = pq_extrai_minimo(Fila);
        int v = u.v;
        int paridade = u.paridade;
        int d = u.chave;

        if (d > dist[v][paridade]) {
            continue;
        }

        for (No *adj = p->L[v]; adj != NULL; adj = adj->prox) {
            int w = adj->v;
            int peso = adj->peso;

            int next_paridade = 1 - paridade;
            int nd = d + peso;

            if (nd < dist[w][next_paridade]) {
                dist[w][next_paridade] = nd;
                t_item next = { w, next_paridade, nd };
                pq_adicionar(Fila, next);
            }
        }
    }

    int resultado = dist[destino][0];
    if (resultado == INT_MAX) {
        resultado = -1;
    }

    for (int i = 0; i < n; i++) {
        free(dist[i]);
    }
    free(dist);
    pq_destruir(&Fila);

    return resultado;
}



