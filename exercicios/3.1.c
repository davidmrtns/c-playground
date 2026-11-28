#include <stdio.h>

int main(){
    int soma = 0;

    for(int i = 0; i <= 500; i++){
        if(i % 2 != 0 && i % 3 == 0){
            soma = soma + i;
        }
    }

    printf("A soma de todos os numeros impares multiplos de 3 no intervalo de 1 a 500: %d", soma);

    return 0;
}