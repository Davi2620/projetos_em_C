#include <stdio.h>
#include <string.h>

#define MAX_CONTATOS 5
#define TAM_NOME 50
#define TAM_TELEFONE 20

int main(void) {
    char nomes[MAX_CONTATOS][TAM_NOME];
    char telefones[MAX_CONTATOS][TAM_TELEFONE];
    int quantidade = 0;
    int opcao;
    char busca[TAM_NOME];
    int encontrado;

    do {
        printf("\n=== AGENDA DE CONTATOS ===\n");
        printf("1 - Cadastrar contato\n");
        printf("2 - Listar contatos\n");
        printf("3 - Buscar contato pelo nome\n");
        printf("0 - Sair\n");
        printf("Escolha uma opcao: ");
        scanf("%d", &opcao);
        getchar();

        switch (opcao) {
            case 1:
                if (quantidade == MAX_CONTATOS) {
                    printf("A agenda esta cheia.\n");
                } else {
                    printf("Nome: ");
                    fgets(nomes[quantidade], TAM_NOME, stdin);
                    nomes[quantidade][strcspn(nomes[quantidade], "\n")] = '\0';

                    printf("Telefone: ");
                    fgets(telefones[quantidade], TAM_TELEFONE, stdin);
                    telefones[quantidade][strcspn(telefones[quantidade], "\n")] = '\0';

                    quantidade++;
                    printf("Contato cadastrado com sucesso.\n");
                }
                break;

            case 2:
                if (quantidade == 0) {
                    printf("Nenhum contato cadastrado.\n");
                } else {
                    printf("\n--- CONTATOS ---\n");
                    for (int i = 0; i < quantidade; i++) {
                        printf("%d. %s - %s\n", i + 1, nomes[i], telefones[i]);
                    }
                }
                break;

            case 3:
                printf("Digite o nome para buscar: ");
                fgets(busca, TAM_NOME, stdin);
                busca[strcspn(busca, "\n")] = '\0';

                encontrado = 0;

                for (int i = 0; i < quantidade; i++) {
                    if (strcmp(nomes[i], busca) == 0) {
                        printf("Contato encontrado: %s - %s\n",
                               nomes[i], telefones[i]);
                        encontrado = 1;
                    }
                }

                if (!encontrado) {
                    printf("Contato nao encontrado.\n");
                }
                break;

            case 0:
                printf("Agenda encerrada.\n");
                break;

            default:
                printf("Opcao invalida.\n");
        }

    } while (opcao != 0);

    return 0;
}
