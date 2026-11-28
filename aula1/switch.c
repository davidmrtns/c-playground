#include <stdio.h>

int main() {
    int numero;

    printf("Digite um número entre 1 e 5: ");
    scanf("%d", &numero);

    switch (numero) {
        case 1:
            printf("Você escolheu o número um.\n");
            break;
        case 2:
            printf("Você escolheu o número dois.\n");
            break;
        case 3:
            printf("Você escolheu o número três.\n");
            break;
        case 4:
            printf("Você escolheu o número quatro.\n");
            break;
        case 5:
            printf("Você escolheu o número cinco.\n");
            break;
        default:
            printf("Número inválido! Por favor, escolha um número entre 1 e 5.\n");
    }

    return 0;
}