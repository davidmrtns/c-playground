#include <stdio.h>
#include <string.h>

int main(){
    char nome[] = "";
    char sexo[] = "";
    char estadoCivil[] = "";

    printf("Digite seu nome: ");
    scanf("%s", &nome);

    printf("Digite seu sexo: ");
    scanf("%s", &sexo);

    printf("Digite seu estado civil: ");
    scanf("%s", &estadoCivil);

    printf("Resultado: %d", strcmp(sexo, "F"));
    //printf("Resultado: %d", strcmp("Casada", "Casada"));

    return 0;
}