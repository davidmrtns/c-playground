#include <stdio.h>

// Função para contar pares e ímpares
void contar_pares_impares(int numeros[], int tamanho, int *pares, int *impares) {
    *pares = 0;
    *impares = 0;
    for (int i = 0; i < tamanho; i++) {
        if (numeros[i] % 2 == 0) {
            (*pares)++;
        } else {
            (*impares)++;
        }
    }
}

int main() {
    int numeros[5];
    int i = 0;
    int pares, impares;

    // Preenchendo o vetor com um while
    while (i < 5) {
        printf("Digite o número %d:\n", i + 1);
        scanf("%d", &numeros[i]);
        i++;
    }

    // Chamando a função para contar pares e ímpares
    contar_pares_impares(numeros, 5, &pares, &impares);

    // Exibindo os resultados
    printf("Quantidade de números pares: %d\n", pares);
    printf("Quantidade de números ímpares: %d\n", impares);

    return 0;
}