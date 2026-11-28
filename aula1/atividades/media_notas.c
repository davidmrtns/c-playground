#include <stdio.h>

// Definição de constantes
#define QUANT_NOTAS 3
#define MEDIA_APROVACAO 6.0

int main() {
    float notas[QUANT_NOTAS];
    float soma = 0;
    int i = 0;

    // Coletando as notas do usuário
    for (i = 0; i < QUANT_NOTAS; i++) {
        printf("Digite a nota %d:\n", i + 1);
        scanf("%f", &notas[i]);
        soma += notas[i];
    }

    // Cálculo da média
    float media = soma / QUANT_NOTAS;
    printf("Média das notas: %.1f\n", media);

    // Printa se está aprovado ou reprovado
    if (media > MEDIA_APROVACAO) {
        printf("Você foi aprovado, parabéns!\n");
    } else {
        printf("Você foi reprovado.\n");
    }

    return 0;
}