//campeonato.c
#include <stdio.h>
#include <string.h>
#include <strings.h>
#include "campeonato.h"

// Função para carregar os dados do arquivo ao iniciar
void carregarTimes(Time t[], int *qtd) {
    FILE *pFile = fopen("campeonato.txt", "r");
    if (pFile != NULL) {
        *qtd = 0;
        while (fscanf(pFile, "Time: %[^|] | Pontos: %d\n", t[*qtd].nome, &t[*qtd].pontos) == 2) {
            (*qtd)++;
            if (*qtd >= MAX_TIMES) break;
        }
        fclose(pFile);
    }
}

// Função auxiliar para regravar todos os dados atualizados no arquivo
void salvarNoArquivo(Time t[], int qtd) {
    FILE *pFile = fopen("campeonato.txt", "w");
    if (pFile != NULL) {
        for (int i = 0; i < qtd; i++) {
            fprintf(pFile, "Time: %s | Pontos: %d\n", t[i].nome, t[i].pontos);
        }
        fclose(pFile);
    }
}

// Regra de negócio: Ordena os times do maior para o menor número de pontos (Ranking)
void ordenarRanking(Time t[], int qtd) {
    Time temp;
    for (int i = 0; i < qtd - 1; i++) {
        for (int j = 0; j < qtd - i - 1; j++) {
            if (t[j].pontos < t[j + 1].pontos) {
                temp = t[j];
                t[j] = t[j + 1];
                t[j + 1] = temp;
            }
        }
    }
}

// 4. Função de Cadastro
void cadastrarTimes(Time t[], int *qtd) {
    if (*qtd >= MAX_TIMES) {
        printf("\nLimite de times atingido!\n");
        return;
    }

    printf("\nNome do time: ");
    fgets(t[*qtd].nome, 50, stdin);
    t[*qtd].nome[strcspn(t[*qtd].nome, "\n")] = '\0'; // Remove o enter

    printf("Digite a pontuacao inicial para o time: ");
    scanf("%d", &t[*qtd].pontos);
    getchar(); // Limpa o buffer após o scanf

    (*qtd)++;
    ordenarRanking(t, *qtd);
    salvarNoArquivo(t, *qtd); // Salva automaticamente no arquivo

    printf("Time cadastrado e salvo no arquivo com sucesso!\n");
}

// 5. Função de Listagem (Exibe o Ranking ordenado)
void listarTimes(Time t[], int qtd) {
    if (qtd == 0) {
        printf("\nNenhum time cadastrado.\n");
        return;
    }

    ordenarRanking(t, qtd); // Garante que a tabela mostre o ranking atualizado

    printf("\n--- TABELA / RANKING DO CAMPEONATO ---\n");
    for (int i = 0; i < qtd; i++) {
        printf("%do Lugar. %s - %d pontos\n", i + 1, t[i].nome, t[i].pontos);
    }
}

// 6. Função de Busca de Informações
void buscarTime(Time t[], int qtd) {
    if (qtd == 0) {
        printf("\nNenhum time cadastrado para buscar.\n");
        return;
    }

    char busca[50];
    printf("\nDigite o nome do time que deseja buscar: ");
    fgets(busca, 50, stdin);
    busca[strcspn(busca, "\n")] = '\0';

    int encontrado = 0;
    for (int i = 0; i < qtd; i++) {
        if (strcasecmp(t[i].nome, busca) == 0) {
            printf("\n[Time Encontrado]\n");
            printf("Nome: %s | Pontos: %d\n", t[i].nome, t[i].pontos);
            encontrado = 1;
            break;
        }
    }

    if (!encontrado) {
        printf("\nTime '%s' nao encontrado.\n", busca);
    }
}

// 7. Função de Alteração de Registros
void alterarTime(Time t[], int qtd) {
    if (qtd == 0) {
        printf("\nNenhum time cadastrado para alterar.\n");
        return;
    }

    listarTimes(t, qtd);
    int escolha;
    printf("\nEscolha o numero do time que deseja alterar: ");
    scanf("%d", &escolha);
    getchar();

    if (escolha < 1 || escolha > qtd) {
        printf("Opcao invalida!\n");
        return;
    }

    int idx = escolha - 1;
    printf("\nAlterando o time: %s\n", t[idx].nome);

    printf("Novo nome do time: ");
    fgets(t[idx].nome, 50, stdin);
    t[idx].nome[strcspn(t[idx].nome, "\n")] = '\0';

    printf("Nova pontuacao: ");
    scanf("%d", &t[idx].pontos);
    getchar();

    ordenarRanking(t, qtd);
    salvarNoArquivo(t, qtd);
    printf("Registro alterado e salvo com sucesso!\n");
}

// 8. Função de Exclusão de Registros
void excluirTime(Time t[], int *qtd) {
    if (*qtd == 0) {
        printf("\nNenhum time cadastrado para excluir.\n");
        return;
    }

    listarTimes(t, *qtd);
    int escolha;
    printf("\nEscolha o numero do time que deseja excluir: ");
    scanf("%d", &escolha);
    getchar();

    if (escolha < 1 || escolha > *qtd) {
        printf("Opcao invalida!\n");
        return;
    }

    int idx = escolha - 1;

    // Desloca os elementos para preencher o espaço do excluído
    for (int i = idx; i < *qtd - 1; i++) {
        t[i] = t[i + 1];
    }

    (*qtd)--;
    salvarNoArquivo(t, *qtd);
    printf("Time excluido com sucesso!\n");
}
