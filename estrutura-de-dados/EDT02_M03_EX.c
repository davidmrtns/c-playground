// David Martins - 202302377009

// incluir as bibliotecas stdio, locale e string
// -----
#include <stdio.h>
#include <locale.h>
#include <string.h>

// Construir uma struct Aluno com os campos:
// matricula (int), nome char[30], dt_nascimento char[9],
// curso char[20], turma [int], nota1 [float], nota2 [float],
// media [float]
// -----
struct Aluno {
    int matricula;
    char nome[30];
    char dt_nascimento[9];
    char curso[20];
    int turma;
    float nota1;
    float nota2;
    float media;
};

// criar o protótipo das funções:
// cadastrarAluno(pointer para strtuc Aluno, char)
// imprimirAluno(struct Aluno, char)
// -----
void cadastrarAluno(struct Aluno *aluno, char n);
void imprimirAluno(struct Aluno aluno, char n);

// função cadastrarAluno()
// receber como parâmetros:
// um pointer para struct Aluno e um char
// ler cada um dos campos com scanf utilizando pointer
// parâmetros:
// primeiro com passagem por referência
// segundo com passagem por valor
// -----
void cadastrarAluno(struct Aluno *aluno, char n) {
    printf("\n--- Cadastro do Aluno %c ---\n", n);
    printf("Matrícula: ");
    scanf("%d", &aluno->matricula);
    printf("Nome: ");
    scanf(" %[^\n]s", aluno->nome);
    printf("Data de Nascimento (dd/mm/aa): ");
    scanf("%s", aluno->dt_nascimento);
    printf("Curso: ");
    scanf(" %[^\n]s", aluno->curso);
    printf("Turma: ");
    scanf("%d", &aluno->turma);
    printf("Nota 1: ");
    scanf("%f", &aluno->nota1);
    printf("Nota 2: ");
    scanf("%f", &aluno->nota2);
    aluno->media = (aluno->nota1 + aluno->nota2) / 2.0;
}

// função imprimirAluno()
// receber como parâmetros:
// a struct Aluno e um char
// imprimir cada um dos campos da struct
// parâmetros: ambos com passagem por valor
// -----
void imprimirAluno(struct Aluno aluno, char n) {
    printf("\n--- Dados do Aluno %c ---\n", n);
    printf("Matrícula: %d\n", aluno.matricula);
    printf("Nome: %s\n", aluno.nome);
    printf("Data de Nascimento: %s\n", aluno.dt_nascimento);
    printf("Curso: %s\n", aluno.curso);
    printf("Turma: %d\n", aluno.turma);
    printf("Nota 1: %.2f\n", aluno.nota1);
    printf("Nota 2: %.2f\n", aluno.nota2);
    printf("Média: %.2f\n", aluno.media);
}

// função main()
// -----
int main() {
    // configuração para aceitar caracteres acentuados
    setlocale(LC_ALL, "portuguese");

    // declarar aluno1 e aluno2 do tipo struct Aluno
    // -----
    struct Aluno aluno1, aluno2;

    // declarar um pointer para cada aluno e
    // inicializar os pointers
    // -----
    struct Aluno *ptr_aluno1 = &aluno1;
    struct Aluno *ptr_aluno2 = &aluno2;

    // executar as funções para cada aluno:
    // cadastrar Aluno passando o endereço da struct aluno
    // -----
    cadastrarAluno(ptr_aluno1, '1');
    cadastrarAluno(ptr_aluno2, '2');

    // imprimir aluno passando a struct do aluno
    // -----
    imprimirAluno(aluno1, '1');
    imprimirAluno(aluno2, '2');

    return 0;
}

