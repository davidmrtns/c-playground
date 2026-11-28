#include <stdio.h>

#define MAX_LEITURAS 5
#define TEMP_MIN 65.0
#define TEMP_MAX 70.0

int main() {
    float temperaturas[MAX_LEITURAS];
    int i = 0;
    char continuar = 's';

    while (continuar == 's' && i < MAX_LEITURAS) {
        printf("Digite a temperatura atual:\n");
        scanf("%f", &temperaturas[i]);

        if (temperaturas[i] > TEMP_MAX) {
            printf("Temperatura alta! Desligando o aquecedor.\n");
        } else if (temperaturas[i] < TEMP_MIN) {
            printf("Temperatura baixa! Ligando o aquecedor.\n");
        } else {
            printf("Temperatura dentro da faixa ideal.\n");
        }

        i++;

        printf("Deseja continuar a leitura? (s/n)\n");
        scanf(" %c", &continuar);
    }

    float soma = 0;

    printf("\n===Leituras registradas===\n");

    int j = 0;
    for (j = 0; j < i; j++) {
        printf("Leitura %d: %.2f\n", j + 1, temperaturas[j]);
        soma += temperaturas[j];
    }

    printf("Temperatura média: %.2f\n", soma / i);

    return 0;
}