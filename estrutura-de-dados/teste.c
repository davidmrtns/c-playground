// David Martins - 202302377009

// --- EDT02_M04_EX ---
// --- Estrutura de Dados Aninhadas ---
// incluir as bibliotecas stdio, locale e string
// -----
#include <stdio.h>
#include <locale.h>
#include <string.h>
// Definir um tipo struct Departamento com os campos:
// cod (int), descricao (char[30])
// -----
struct Departamento{
    int cod;
    char descricao[30];
};
// Definir um tipo struct Cargo com os campos:
// cod (int), descricao (char[30])
// -----
struct Cargo{
    int cod;
    char descricao[30];
};
// Definir um tipo struct Endereco com os campos:
// rua (char[30]), numero (int), cidade (char[30]), estado (char[3])
// -----
struct Endereco{
    char rua[30];
    int numero;
    char cidade[30];
    char estado[3];
};
// Definir uma struct Funcionario com os campos:
// cod (int), nome (char[30]), salario (float),
// depto (Departamento), casa_trabalho (Endereco[2]),
// cargo (Cargo)
// -----
struct Funcionario{
    int cod;
    char nome[30];
    float salario;
    struct Departamento dpto;
    struct Endereco casa_trabalho[2];
    struct Cargo cargo;
};
// cria o prototipo das funcoes:
// cadastrarFuncionario(pointer para strtuc Funcionario, char)
// imprimirFuncionario(struct Funcionario, char)
// -----
void cadastrarFuncionario(struct Funcionario *, char);
void imprimirFuncionario(struct Funcionario, char);

// função main()
// colocar parâmetros de execução: Nome, Curso e Turma
// -----
int main(int argc, char *argv[]){
    // executar setlocale() -opcional
    //-----
    setlocale(LC_ALL, "portuguese");
    // declarar array de funcionario[2] do tipo struct Funcionario
    // -----
    struct Funcionario funcionario[2];
    // declarar um pointer para cada funcionario e
    // inicializar os pointers
    // -----
    struct Funcionario *ptr1, *ptr2;
    ptr1 = &funcionario[0];
    ptr2 = &funcionario[0];
    // utilizar dados do parametro do programa - opcional
    // -----
    /*if (argc > 1){
        printf("Nome: %s - Curso: %s - Turma: %s\n");
    }*/
    // executar as funcoes para cada funcionario:
    // cadastrarFuncionario passando o endereco da struct funcionario[x]
    // imprimirFuncionario passando a struct funcionario[x]
    // -----
    cadastrarFuncionario(ptr1, '1');
    imprimirFuncionario(funcionario[0], '1');
    cadastrarFuncionario(ptr2, '2');
    imprimirFuncionario(funcionario[1], '2');

    return 0;
}

// função cadastrarFuncionario()
// receber como parametros:
// um pointer para struct Funcionario e um char
// ler cada um dos campos com scanf utilizando pointer
// parametros:
// primeiro com passagem por referencia
// segundo com passagem por valor
// -----
void cadastrarFuncionario(struct Funcionario *func, char n){
    // dados do funcionário
    // -----
    printf("\n--- Cadastrar funcionário %c ---\n", n);
    printf("\nFuncionário %c - Digite o código: ", n);
    scanf("%d", &func -> cod); while(getchar() != '\n');
    printf("\nFuncionário %c - Digite o Nome: ", n);
    scanf("%29[^\n]s", &func -> nome); while(getchar() != '\n');
    printf("\nFuncionário %c - Digite o salário: ", n);
    scanf("%f", &func -> salario); while(getchar() != '\n');
    // dados do departamento
    // -----
    printf("\nDepartamento do funcionário %c - Digite o código: ", n);
    scanf("%d", &func -> dpto.cod); while(getchar() != '\n');
    printf("\nDepartamento do funcionário %c - Digite a descrição: ", n);
    scanf("%29[^\n]s", &func -> dpto.descricao); while(getchar() != '\n');
    // dados do endereço de casa
    // -----
    printf("\nEndereço (casa) do funcionário %c - Digite a rua: ", n);
    scanf("%29[^\n]s", &func -> casa_trabalho[0].rua); while(getchar() != '\n');
    printf("\nEndereço (casa) do funcionário %c - Digite o número: ", n);
    scanf("%d", &func -> casa_trabalho[0].numero); while(getchar() != '\n');
    printf("\nEndereço (casa) do funcionário %c - Digite a cidade: ", n);
    scanf("%29[^\n]s", &func -> casa_trabalho[0].cidade); while(getchar() != '\n');
    printf("\nEndereço (casa) do funcionário %c - Digite o estado: ", n);
    scanf("%2[^\n]s", &func -> casa_trabalho[0].estado); while(getchar() != '\n');
    // dados do endereço do trabalho
    // -----
    printf("\nEndereço (trabalho) do funcionário %c - Digite a rua: ", n);
    scanf("%29[^\n]s", &func -> casa_trabalho[1].rua); while(getchar() != '\n');
    printf("\nEndereço (trabalho) do funcionário %c - Digite o número: ", n);
    scanf("%d", &func -> casa_trabalho[1].numero); while(getchar() != '\n');
    printf("\nEndereço (trabalho) do funcionário %c - Digite a cidade: ", n);
    scanf("%29[^\n]s", &func -> casa_trabalho[1].cidade); while(getchar() != '\n');
    printf("\nEndereço (trabalho) do funcionário %c - Digite o estado: ", n);
    scanf("%2[^\n]s", &func -> casa_trabalho[1].estado); while(getchar() != '\n');
    // dados do cargo
    // -----
    printf("\nCargo do funcionário %c - Digite o código: ", n);
    scanf("%d", &func -> cargo.cod); while(getchar() != '\n');
    printf("\nCargo do funcionário %c - Digite a descrição: ", n);
    scanf("%29[^\n]s", &func -> cargo.descricao); while(getchar() != '\n');
}

// função imprimirFuncionario()
// receber como parametros:
// a struct Funcionario e um char
// imprimir cada um dos campos da struct
// parametros: ambos com passagem por valor
// -----
void imprimirFuncionario(struct Funcionario func, char n){
    // imprimir dados do funcionário]
    // -----
    printf("\n--- Dados do funcionário %c ---\n", n);
    printf("\nFuncionário %c - Código: %d\n", n, func.cod);
    printf("\nFuncionário %c - Nome: %s\n", n, func.nome);
    printf("\nFuncionário %c - Salário: %f\n", n, func.salario);
    // imprimir dados do departamento
    // -----
    printf("\nDepartamento do funcionário %c - Código: %d\n", n, func.dpto.cod);
    printf("\nDepartamento do funcionário %c - Descrição: %s\n", n, func.dpto.descricao);
    // imprimir dados da casa
    // -----
    printf("\nEndereço (casa) do funcionário %c - Rua: %s\n", n, func.casa_trabalho[0].rua);
    printf("\nEndereço (casa) do funcionário %c - Número: %d\n", n, func.casa_trabalho[0].numero);
    printf("\nEndereço (casa) do funcionário %c - Cidade: %s\n", n, func.casa_trabalho[0].cidade);
    printf("\nEndereço (casa) do funcionário %c - Estado: %s\n", n, func.casa_trabalho[0].estado);
    // imprimir dados do trabalho
    // -----
    printf("\nEndereço (trabalho) do funcionário %c - Rua: %s\n", n, func.casa_trabalho[1].rua);
    printf("\nEndereço (trabalho) do funcionário %c - Número: %d\n", n, func.casa_trabalho[1].numero);
    printf("\nEndereço (trabalho) do funcionário %c - Cidade: %s\n", n, func.casa_trabalho[1].cidade);
    printf("\nEndereço (trabalho) do funcionário %c - Estado: %s\n", n, func.casa_trabalho[1].estado);
    // imprimir dados do cargo
    printf("\nCargo do funcionário %c - Código: %d\n", n, func.cargo.cod);
    printf("\nCargo do funcionário %c - Descrição: %s\n", n, func.cargo.descricao);
}
