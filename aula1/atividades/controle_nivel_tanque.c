#include <stdio.h>

int main() {
    float nivel_tanque = 0.0; // Nível inicial do tanque
    float capacidade_maxima = 100.0; // Capacidade máxima do tanque
    float entrada_saida;
    int opcao;

    printf("Controle de Nível do Tanque\n");
    printf("Capacidade máxima do tanque: %.2f litros\n", capacidade_maxima);

    while (1) { // Loop infinito com sentinela
        printf("\nMenu de opções:\n");
        printf("1. Adicionar líquido ao tanque\n");
        printf("2. Retirar líquido do tanque\n");
        printf("3. Verificar nível do tanque\n");
        printf("4. Sair\n");
        printf("Escolha uma opção: ");
        scanf("%d", &opcao);

        if (opcao == 1) {
            printf("Digite a quantidade de líquido a adicionar (litros): ");
            scanf("%f", &entrada_saida);

            if (nivel_tanque + entrada_saida <= capacidade_maxima) {
                nivel_tanque += entrada_saida;
                printf("Líquido adicionado com sucesso! Nível atual: %.2f litros\n", nivel_tanque);
            } else {
                printf("Erro: Adicionar %.2f litros excede a capacidade máxima do tanque!\n", entrada_saida);
            }

        } else if (opcao == 2) {
            printf("Digite a quantidade de líquido a retirar (litros): ");
            scanf("%f", &entrada_saida);

            if (nivel_tanque - entrada_saida >= 0) {
                nivel_tanque -= entrada_saida;
                printf("Líquido retirado com sucesso! Nível atual: %.2f litros\n", nivel_tanque);
            } else {
                printf("Erro: Não é possível retirar %.2f litros, o tanque ficaria vazio!\n", entrada_saida);
            }

        } else if (opcao == 3) {
            printf("Nível atual do tanque: %.2f litros\n", nivel_tanque);

        } else if (opcao == 4) {
            printf("Encerrando o programa...\n");
            break; // Sentinela para sair do loop

        } else {
            printf("Opção inválida! Tente novamente.\n");
        }
    }

    return 0;
}