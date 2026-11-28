#include <stdio.h>

int main(){
    int valor1, valor2;

    printf("Digite o primeiro valor (0 ou 1): ");
    scanf("%d", &valor1);
    printf("Digite o segundo valor (0 ou 1): ");
    scanf("%d", &valor2);

    if(valor1 != 0 && valor2 != 0){
        printf("Verdadeiro");
    }else{
        printf("Falso");
    }

    return 0;
}
