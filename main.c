//main.c
#include <stdio.h>
#include "campeonato.h"
#include "utils.h"

int main(void) {
    Time times[MAX_TIMES];
    int qtd = 0;
    int opcao;

    // Carrega os dados salvos no arquivo assim que o programa inicia
    carregarTimes(times, &qtd);

    do {
        // 2. Menu Principal
        menu_de_opcoes();
        scanf("%d", &opcao);
        getchar(); // Limpa o buffer do teclado

        // 3. Organização em funções com switch
        switch (opcao) {
            case 1:
                cadastrarTimes(times, &qtd);
                break;
            case 2:
                listarTimes(times, qtd);
                break;
            case 3:
                buscarTime(times, qtd);
                break;
            case 4:
                alterarTime(times, qtd);
                break;
            case 5:
                excluirTime(times, &qtd);
                break;
            case 0:
                printf("\nSaindo do programa e salvando...\n");
                break;
            default:
                printf("\nOpcao invalida!\n");
        }

    } while (opcao != 0);

    return 0;
}
