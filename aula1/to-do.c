#include <stdio.h>
#include <string.h>

#define MAX_TAREFAS 60
#define TAM_STRING 100

char tarefas[MAX_TAREFAS][TAM_STRING];
char concluidas[MAX_TAREFAS][TAM_STRING];

int quant_tarefas = 0;
int quant_concluidas = 0;

void listarTarefas() {
    printf("\n===LISTA DE TAREFAS===\n");
    if (quant_tarefas > 0) {
        int i = 0;
        
        for (i; i < quant_tarefas; i++) {
            printf("%d - %s\n", i + 1, tarefas[i]);
        }
    } else {
        printf("Nenhuma tarefa cadastrada.\n");
    }

    printf("\n===TAREFAS CONCLUÍDAS===\n");
    if (quant_concluidas > 0) {
        int j = 0;

        for (j; j < quant_tarefas; j++) {
            printf("%d - %s\n", j + 1, concluidas[j]);
        }
    } else {
        printf("Nenhuma tarefa concluída.\n");
    }
}

void adicionarTarefa() {
    if (quant_tarefas >= MAX_TAREFAS) {
        printf("Lista cheia! Não é possível adicionar mais tarefas.\n");
        return;
    }
    printf("Digite a nova tarefa: ");
    getchar(); // Limpar o buffer do teclado
    fgets(tarefas[quant_tarefas], TAM_STRING, stdin);
    tarefas[quant_tarefas][strcspn(tarefas[quant_tarefas], "\n")] = 0; // Remover o '\n' do final
    quant_tarefas++;
    printf("Tarefa adicionada com sucesso!\n");
}

void editarTarefa() {
    if (quant_tarefas == 0) {
        printf("Nenhuma tarefa para editar.\n");
        return;
    }

    int pos;

    listarTarefas();

    printf("Digite o número da tarefa que deseja editar: ");
    scanf("%d", &pos);

    if (pos < 1 || pos > quant_tarefas) {
        printf("Posição inválida!\n");
        return;
    }

    printf("Digite a nova descrição da tarefa: ");
    getchar(); // Limpar o buffer do teclado
    fgets(tarefas[pos - 1], TAM_STRING, stdin);
    tarefas[pos - 1][strcspn(tarefas[pos - 1], "\n")] = 0; // Remover o '\n' do final
    printf("Tarefa editada com sucesso!\n");
}

void excluirTarefa() {
    if (quant_tarefas == 0) {
        printf("Nenhuma tarefa para excluir.\n");
        return;
    }

    int pos;

    listarTarefas();

    printf("Digite o número da tarefa que deseja excluir: ");
    scanf("%d", &pos);

    if (pos < 1 || pos > quant_tarefas) {
        printf("Posição inválida!\n");
        return;
    }

    for (int i = pos - 1; i < quant_tarefas - 1; i++) {
        strcpy(tarefas[i], tarefas[i + 1]);
    }
    quant_tarefas--;
    printf("Tarefa excluída com sucesso!\n");
}

void concluirTarefa() {
    if (quant_tarefas == 0) {
        printf("Nenhuma tarefa para concluir.\n");
        return;
    }

    int pos;

    listarTarefas();

    printf("Digite o número da tarefa que deseja concluir: ");
    scanf("%d", &pos);

    if (pos < 1 || pos > quant_tarefas) {
        printf("Posição inválida!\n");
        return;
    }

    strcpy(concluidas[quant_concluidas], tarefas[pos - 1]);
    quant_concluidas++;

    for (int i = pos - 1; i < quant_tarefas - 1; i++) {
        strcpy(tarefas[i], tarefas[i + 1]);
    }
    quant_tarefas--;
    printf("Tarefa concluída com sucesso!\n");
}

int main() {
    int opcao;
    do {
        listarTarefas();
        printf("\nMenu:\n");
        printf("1. Adicionar tarefa\n");
        printf("2. Editar tarefa\n");
        printf("3. Excluir tarefa\n");
        printf("4. Concluir tarefa\n");
        printf("5. Sair\n");
        printf("Escolha uma opção: ");
        scanf("%d", &opcao);

        switch(opcao) {
            case 1: adicionarTarefa(); break;
            case 2: editarTarefa(); break;
            case 3: excluirTarefa(); break;
            case 4: concluirTarefa(); break;
            case 5: printf("Saindo...\n"); break;
            default: printf("Opção inválida!\n"); break;
        }
    } while (opcao != 5);
    
    return 0;
}