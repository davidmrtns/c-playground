#include <stdio.h>

int main(){
    float peso, altura, imc;

    printf("Insira seu peso: ");
    scanf("%f", &peso);

    printf("Insira sua altura: ");
    scanf("%f", &altura);

    imc = peso / (altura * altura);
    
    if(imc < 18.5){
        printf("Resultado: abaixo do peso");
    }else if(imc >= 18.5 && imc < 25){
        printf("Resultado: peso normal");
    }else if(imc >= 25 && imc < 30){
        printf("Resultado: acima do peso");
    }else{
        printf("Resultado: obeso");
    }

    return 0;
}