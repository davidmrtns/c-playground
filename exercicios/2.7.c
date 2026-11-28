#include <stdio.h>>

int main(){
    int numero;

    printf("Digite um numero: ");
    scanf("%d", &numero);

    if(numero % 2 == 0){
        printf("O resultado: %d", numero + 5);
    }else{
        printf("O resultado: %d", numero + 8);
    }

    return 0;
}