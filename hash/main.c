//Aluno: Gabriel de Souza Gomes
//Matricula : 12221ECP006

#include <stdio.h>
#include <string.h>

#include "interface.h"

int main (){
    int RA;
    char nome[51];
    char comando[256];
    char recebido[20];
    Hash *H = criar_hash(13);

    while(1){
        fgets(comando, sizeof(comando), stdin);
        comando[strcspn(comando, "\n")] = '\0';

        sscanf(comando, "%s", recebido);

        if(strcmp(recebido, "sair") == 0){
            break;
        }
        else if(strcmp(recebido, "insere") == 0){
            sscanf(comando, "insere %d \"%[^\"]\"", &RA, nome);
            printf("Insere: %d \"%s\"\n", RA, nome);
            
            No *resultado = buscar_hash(H, nome);
            if(resultado != NULL){
                printf("Nome repetido: \"%s\"\n", nome);
            }else{
                inserir_hash(H, nome, RA);
            }
        }
        else if(strcmp(recebido, "consulta") == 0){
            sscanf(comando, "consulta \"%[^\"]\"", nome);
            printf("Consulta: \"%s\"\n", nome);

            No *resultado = buscar_hash(H, nome);
            if(resultado != NULL){
                printf("%d \"%s\"\n", resultado->dado, resultado->chave);
            }else{
                printf("Nome inexistente: \"%s\"\n", nome);
            }
        }
        else if(strcmp(recebido, "remove") == 0){
            sscanf(comando, "remove \"%[^\"]\"", nome);
            printf("Remove: \"%s\"\n", nome);

            No *resultado = buscar_hash(H, nome);
            if(resultado != NULL){
                remover_hash(H, nome);
            }else{
                printf("Nome inexistente: \"%s\"\n", nome);
            }
        }
        else if(strcmp(recebido, "imprime") == 0){
            imprimir_hash(H);
        }
    }

    destruir_hash(&H);
    return 0;
}