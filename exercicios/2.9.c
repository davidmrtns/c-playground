#include <stdio.h>

int main(){
    float altura, pesoIdeal;
    char sexo;

    printf("Insira seu sexo (F ou M): ");
    scanf("%c", &sexo);

    printf("Insira sua altura: ");
    scanf("%f", &altura);

    if(sexo == 'F'){
        pesoIdeal = (62.1 * altura) - 44.7;
    }else{
        pesoIdeal = (72.7 * altura) - 58;
    }

    printf("Seu peso ideal: %f", pesoIdeal);
    return 0;
}