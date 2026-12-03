# Projeto-final-Mecatronica-211
Um projeto para entregar para o excelentíssimo professor Paulo Villa

Sistema de Gerenciamento do Campeonato Gaúcho Integrantes
Lucas Gabriel Brito
Gustavo Mateus Fortes 



## Descrição do sistema
Sistema em linguagem C voltado para o gerenciamento de times e da tabela de classificação do Campeonato Gaúcho. O programa permite cadastrar times com pontuação inicial, listar a tabela em formato de ranking, buscar um time pelo nome, alterar dados de um time (nome e pontuação) e excluir registros, realizando leitura e gravação dos dados em arquivo de texto.

## Como compilar e executar
O projeto é modularizado em linguagem C e pode ser executado no OnlineGDB ou localmente com o compilador GCC (terminal, VS Code, Code::Blocks, Dev-C++, etc.).
Pelo terminal (Linux, WSL, macOS ou MinGW)

Coloque todos os arquivos (main.c, campeonato.h, campeonato.c, utils.h e utils.c) na mesma pasta.
Compile com: gcc main.c campeonato.c utils.c -o campeonato
Execute com: ./campeonato (No Windows, se gerar campeonato.exe, execute campeonato.exe.)

## Pelo OnlineGDB
Mantenha main.c, utils.h, utils.c, campeonato.h e campeonato.c na mesma pasta raiz do projeto.
Clique em Run para compilar e rodar no console.
Como o sistema de arquivos do OnlineGDB é temporário entre sessões ou reinicializações do ambiente, ao executar localmente ou entregar o projeto, mantenha o executável e o arquivo de dados na mesma pasta.


## Módulos do projeto

main.c: Função principal, carregamento inicial dos dados, exibição do menu e controle do fluxo via switch.

campeonato.h: Definição da constante MAX_TIMES, da struct Time, include guards e protótipos das funções do campeonato.

campeonato.c: Leitura e escrita em arquivo, ordenação do ranking e funções de cadastro, listagem, busca, alteração e exclusão.

utils.h: Include guard e protótipo da função de exibição do menu.

  utils.c: Implementação da função menu de opções para exibir o menu principal.


## Principais structs utilizadas:
Time (em campeonato.h):
char nome[50]: nome do time.
int pontos: pontuação do time no campeonato.

## Principais funções:

 carregarTimes(Time t[], int *qtd): lê os registros salvos de campeonato.txt ao iniciar o programa e atualiza o vetor e a quantidade de times.
 
 salvarNoArquivo(Time t[], int qtd): grava todos os times atuais no arquivo campeonato.txt.

 ordenarRanking(Time t[], int qtd): ordena os times em ordem decrescente de pontos.

cadastrarTimes(Time t[], int *qtd): verifica o limite MAX_TIMES, lê nome e pontuação inicial, atualiza a quantidade, ordena o ranking e salva no arquivo.

 listarTimes(Time t[], int qtd): ordena o ranking e exibe a lista de times com colocação e pontos.

 buscarTime(Time t[], int qtd): busca um time pelo nome (ignorando diferença entre maiúsculas e minúsculas com strcasecmp) e exibe seus dados.

 alterarTime(Time t[], int qtd): permite alterar o nome e a pontuação de um time escolhido, atualiza o ranking e salva no arquivo.

 excluirTime(Time t[], int *qtd): remove o time selecionado, desloca os demais elementos, reduz a quantidade e salva no arquivo.

 menu_de_opcoes(void): exibe as opções do menu principal.
        
## Arquivos utilizados para armazenamento:

campeonato.txt: arquivo de texto onde os registros são salvos no formato Time: | Pontos: 



## Regras de negócio implementadas:

Classificação / Ranking: os times são ordenados do maior para o menor número de pontos para refletir a colocação na tabela.

Limite máximo de times: o cadastro respeita o limite definido por MAX_TIMES (5).

Persistência em arquivo texto: as alterações feitas no cadastro, alteração e exclusão são salvas em campeonato.txt e recarregadas na próxima abertura do programa.

Principais decisões tomadas durante o desenvolvimento

Divisão do código em arquivos .h e .c com include guards para organizar o projeto e manter o main.c enxuto.

Uso de ponteiros (int *qtd e FILE *pFile) para alterar diretamente a quantidade de times na main e manipular o arquivo.

Uso de fgets para ler nomes de times e regravação do arquivo texto em modo escrita ("w") para manter os dados sincronizados após alterações e exclusões.


## Registro do uso de ferramentas de IA:

Ferramentas de IA foram utilizadas como apoio para estruturar a modularização em .h e .c, revisar a integração com arquivos de texto. Todo o código e o funcionamento do sistema foram revisados e testados pelos integrantes do grupo, que estão preparados para explicar o sistema e responder às perguntas na apresentação.
