#include <stdio.h>

int main(){
    double altura, peso, imc;

    printf("Indice de massa corporal\n");

    printf("Digite sua altura: ");
    scanf("%lf", &altura);
    printf("Digite seu peso: ");
    scanf("%lf", &peso);

    imc = peso / (altura * altura);

    printf("Valor do IMC: %lf", imc);
    return 0;
}
