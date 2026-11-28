#include <stdio.h>
#include <string.h>

// Estrutura para representar um produto
typedef struct {
    char nome[50];
    int quantidade;
} Produto;

// Função para verificar o estoque de um produto
void verificar_estoque(Produto produto) {
    if (produto.quantidade > 0) {
        printf("Produto: %s | Quantidade em estoque: %d\n", produto.nome, produto.quantidade);
    } else {
        printf("Produto: %s está fora de estoque!\n", produto.nome);
    }
}

// Função para atualizar o estoque de um produto
void atualizar_estoque(Produto *produto, int quantidade) {
    if (quantidade >= 0) {
        produto->quantidade = quantidade;
        printf("Estoque do produto %s atualizado para %d unidades.\n", produto->nome, produto->quantidade);
    } else {
        printf("Quantidade inválida! O estoque não pode ser negativo.\n");
    }
}

int main() {
    Produto produtos[3];
    int opcao, quantidade, i;

    // Cadastro inicial de produtos
    for (i = 0; i < 3; i++) {
        printf("Digite o nome do produto %d:\n", i + 1);
        scanf(" %[^\n]", produtos[i].nome);
        printf("Digite a quantidade inicial do produto %d:\n", i + 1);
        scanf("%d", &produtos[i].quantidade);
    }

    // Menu de opções
    do {
        printf("\nMenu de Estoque:\n");
        printf("1. Verificar estoque\n");
        printf("2. Atualizar estoque\n");
        printf("3. Sair\n");
        printf("Escolha uma opção: ");
        scanf("%d", &opcao);

        switch (opcao) {
            case 1:
                printf("\nEstoque dos produtos:\n");
                for (i = 0; i < 3; i++) {
                    verificar_estoque(produtos[i]);
                }
                break;

            case 2:
                printf("\nDigite o número do produto para atualizar (1-3): ");
                scanf("%d", &i);
                if (i >= 1 && i <= 3) {
                    printf("Digite a nova quantidade para o produto %s: ", produtos[i - 1].nome);
                    scanf("%d", &quantidade);
                    atualizar_estoque(&produtos[i - 1], quantidade);
                } else {
                    printf("Produto inválido!\n");
                }
                break;

            case 3:
                printf("Saindo do programa...\n");
                break;

            default:
                printf("Opção inválida! Tente novamente.\n");
        }
    } while (opcao != 3);

    return 0;
}