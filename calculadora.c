#include <stdio.h>

int main(void) {
    int opcao;
    float numero1, numero2, resultado;

    do {
        printf("\n=== CALCULADORA ===\n");
        printf("1 - Soma\n");
        printf("2 - Subtracao\n");
        printf("3 - Multiplicacao\n");
        printf("4 - Divisao\n");
        printf("0 - Sair\n");
        printf("Escolha uma opcao: ");
        scanf("%d", &opcao);

        if (opcao >= 1 && opcao <= 4) {
            printf("Digite o primeiro numero: ");
            scanf("%f", &numero1);

            printf("Digite o segundo numero: ");
            scanf("%f", &numero2);

            switch (opcao) {
                case 1:
                    resultado = numero1 + numero2;
                    printf("Resultado: %.2f\n", resultado);
                    break;

                case 2:
                    resultado = numero1 - numero2;
                    printf("Resultado: %.2f\n", resultado);
                    break;

                case 3:
                    resultado = numero1 * numero2;
                    printf("Resultado: %.2f\n", resultado);
                    break;

                case 4:
                    if (numero2 == 0) {
                        printf("Erro: nao e possivel dividir por zero.\n");
                    } else {
                        resultado = numero1 / numero2;
                        printf("Resultado: %.2f\n", resultado);
                    }
                    break;
            }
        } else if (opcao != 0) {
            printf("Opcao invalida.\n");
        }

    } while (opcao != 0);

    printf("Calculadora encerrada.\n");
    return 0;
}
