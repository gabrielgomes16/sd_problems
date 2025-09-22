
#include <stdio.h>
#include <string.h>

#include "interface.h"


int main(){
    No *L = criar_lista();
    No *cursor = NULL;
    char texto[10001];
    char comando[100];
    char recebido[20];
    char a;
    char b;

    fgets(texto, sizeof(texto), stdin);


    for (int i = 0; texto[i] != '\0' && texto[i] != '$'; i++) {
        if (texto[i] == '[') {
            cursor = NULL;       // cursor no início
        }
        else if (texto[i] == ']') {
            cursor = L;          // cursor no fim 
        }
        else {
            cursor = inserir_apos_cursor(&L, cursor, texto[i]);
        }
    }

    while(1){
        fgets(comando, sizeof(comando), stdin);
        comando[strcspn(comando, "\n")] = '\0';

        sscanf(comando, "%s", recebido);

        if(strcmp(recebido, "FIM") == 0){
            break;
        }
        else if(strcmp(recebido, "SUBSTITUIR") == 0){
            if (sscanf(comando, "%*s %c %c", &a, &b) == 2){
                busca_troca(L, a, b);
            }
        }
        else if(strcmp(recebido, "INVERTER") == 0){
            inverte_lista(&L);
        }
    }

    imprimir_lista(L);
    destruir_lista(&L);

    return 0;
}