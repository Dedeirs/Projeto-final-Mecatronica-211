//campeonato.h
#ifndef __CAMPEONATO_H
#define __CAMPEONATO_H

#define MAX_TIMES 5

typedef struct {
    char nome[50];
    int pontos;
} Time;

void carregarTimes(Time t[], int *qtd);
void salvarNoArquivo(Time t[], int qtd);
void ordenarRanking(Time t[], int qtd);
void cadastrarTimes(Time t[], int *qtd);
void listarTimes(Time t[], int qtd);
void buscarTime(Time t[], int qtd);
void alterarTime(Time t[], int qtd);
void excluirTime(Time t[], int *qtd);

#endif
