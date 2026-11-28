#include <stdio.h>

int main(){
    double saldo, mov;

    printf("Extrato bancario\n");

    printf("Saldo inicial: R$");
    scanf("%lf", &saldo);

    printf("Salario: R$");
    scanf("%lf", &mov);

    saldo = saldo + mov;
    printf("Saldo parcial: R$%lf\n", saldo);

    for(int i = 1; i < 4; i++){
        printf("%d retirada: R$", i);
        scanf("%lf", &mov);
        saldo = saldo - mov;
        printf("Saldo parcial: R$%lf\n", saldo);
    }

    return 0;
}
