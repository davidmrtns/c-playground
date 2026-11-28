#include <stdio.h>

double calcularArea(double raio){
    return 3.14 * (raio * raio);

    /*double resultado;
    resultado = 3.14 * (raio * raio);
    return resultado;*/
}

int main(){
    double raio, area;

    printf("Digite o raio do circulo: ");
    scanf("%lf", &raio);

    area = calcularArea(raio);
    printf("A area do circulo: %lf", area);

    return 0;
}
