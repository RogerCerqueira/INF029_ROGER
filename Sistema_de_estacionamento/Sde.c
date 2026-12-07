#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>
#include <time.h>

typedef struct{
    char placa[8];
    char tipo;
}Veiculo;

typedef struct{
    int id;
    int tipo;
    int disponibilidade;
}Vaga;

typedef struct{
    int chave;
    Veiculo veiculo;
    int vagaId;
    time_t entrada;
    time_t saida;
    float valorPago;
}Ticket;

Vaga *inicializarVagas(int quantidade){
    Vaga *totalVagas;
    totalVagas = malloc(sizeof(Vaga) * vagas);

    if(totalVagas==NULL){
        return NULL;
    }

    for(int i=0;i<vagas;i++){
        totalVagas[i].id = i+1;
        totalVagas[i].tipo = 0;
        totalVagas[i].disponibilidade = 1;
    }
    return totalVagas;
}

Vaga *buscarVagaLivre(Vaga *vagas, int quantidade){
    for(int i=0;i<quantidade;i++){
        
    }

}
