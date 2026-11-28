#include <stdio.h>

int main(){
    double x, y, eq1, eq2;
    printf("Sistema de equações\n");

    printf("x + y = ");
    scanf("%lf", &eq1);

    printf("x - y = ");
    scanf("%lf", &eq2);

    x = (eq1 + eq2) / 2;
    y = eq1 - x;

    printf("Solucao:\n");
    printf("x: %lf\n", x);
    printf("y: %lf\n", y);

    return 0;
}
