#include <stdio.h>
/*int main(){
    float total = 0.0, salario = 1;
    while(salario > 0){
        printf("Digite o valor de salario = ");
        scanf("%f", &salario);
        total = total+ salario;
    }
    printf("Somatorio = %f", total);
    return 0;
}*/

/*
int main(){
    float total = 0.0, salario = 1;

    do{
        printf("Digite o valor de salario = ");
        scanf("%f", &salario);
        total = total + salario;
    }while(salario != 0);

    printf("Somatorio = %f\n", total);
    return 0;
}*/

int main(){
    int total = 0, cont, num;

    for(cont = 0; cont < 5; cont++){
        printf("Digite um numero = ");
        scanf("%d", &num);
        total = total + (num * 3);
    }

    printf("Somatorio = %d", total);
    return 0;
}
