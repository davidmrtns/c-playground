// David D Martins - 202302377009
// ... ACCC_T02M01EX01 ...
// Problema: Construir uma Calculadora, para as quatro operações aritméticas
// ... para operandos reais (float/double)

// Bibliotecas Necessárias
#include <stdio.h>
#include <locale.h>

// Protótipos das Funções
void obterValores(float *a, float *b, int *op);
float soma(float a, float b);
float subtracao(float a, float b);
float multiplicacao(float a, float b);
float divisao(float a, float b);

int main() {
    setlocale(LC_ALL, "Portuguese");

	// Declarar Variáveis Locais
    float a, b;
    int continuar = 0;
    int operacao = 0;

    float *ptra = &a;
    float *ptrb = &b;
    int *ptrop = &operacao;
    int *ptrcont = &continuar;

	// Repetir:
	// ... várias vêzes
    while(continuar == 0){
        obterValores(ptra, ptrb, ptrop);

        // Obter Operandos (função):
        switch (*ptrop) {
            case 1:
                // 1 execução com passagem de argumentos por referência
                printf("%f + %f = %f", *ptra, *ptrb, soma(*ptra, *ptrb));
                break;
            case 2:
                printf("%f - %f = %f", *ptra, *ptrb, subtracao(*ptra, *ptrb));
                break;
            case 3:
                printf("%f * %f = %f", *ptra, *ptrb, multiplicacao(*ptra, *ptrb));
                break;
            case 4:
                // ... verificar se a operação pode ser executada
                if(*ptra == 0 || *ptrb == 0){
                    // ... mensagem se operação inválida)
                    printf("Não é possível fazer divisões por 0");
                }else{
                    printf("%f / %f = %f", *ptra, *ptrb, divisao(*ptra, *ptrb));
                }
                break;
            default:
                printf("Operação inválida!");
                break;
        }

        // ... perguntar por outra operação (S/N)
        printf("\nRealizar nova operação?\n0. Sim\n1. Não\n");
        scanf("%d", ptrcont);
    }
	return 0;
}

// Definição das Funções
void obterValores(float *a, float *b, int *op){
    printf("Digite o primeiro número da operação: ");
    scanf("%f", a);

    printf("Digite o segundo número da operação: ");
    scanf("%f", b);

    printf("A: %f\n", *a);
    printf("B: %f\n", *b);

    printf("Escolha a operação:\n1. Adição\n2. Subtração\n3. Multiplicação\n4. Divisão\n");
    scanf("%d", op);
}

float soma(float a, float b){
    return a + b;
}

float subtracao(float a, float b){
    return a - b;
}

float multiplicacao(float a, float b){
    return a * b;
}

float divisao(float a, float b){
    return a / b;
}
