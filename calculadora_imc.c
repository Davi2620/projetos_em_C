#include <stdio.h>

float calcularIMC(float peso, float altura) {
    return peso / (altura * altura);
}

const char *classificarIMC(float imc) {
    if (imc < 18.5) {
        return "Abaixo do peso";
    } else if (imc < 25.0) {
        return "Peso normal";
    } else if (imc < 30.0) {
        return "Sobrepeso";
    } else if (imc < 35.0) {
        return "Obesidade grau 1";
    } else if (imc < 40.0) {
        return "Obesidade grau 2";
    } else {
        return "Obesidade grau 3";
    }
}

int main(void) {
    float peso, altura, imc;

    printf("=== CALCULADORA DE IMC ===\n");

    printf("Digite seu peso em kg: ");
    scanf("%f", &peso);

    printf("Digite sua altura em metros: ");
    scanf("%f", &altura);

    if (peso <= 0 || altura <= 0) {
        printf("Erro: peso e altura devem ser maiores que zero.\n");
        return 1;
    }

    imc = calcularIMC(peso, altura);

    printf("\nSeu IMC: %.2f\n", imc);
    printf("Classificacao: %s\n", classificarIMC(imc));

    return 0;
}
