#include <stdio.h>

int main(){
    int numero;

    printf("Insira um numero qualquer: ");
    scanf("%d", &numero);

    if(numero % 2 == 0){
        printf("O numero %d: par", numero);
    }else{
        printf("O numero %d: impar", numero);
    }

    return 0;
}