#include <stdio.h>

int main(){
    int valor1, valor2, temp, n100, n50, n20, n10, n5;

    printf("Digite o primeiro valor: ");
    scanf("%d", &valor1);

    printf("Digite o segundo valor: ");
    scanf("%d", &valor2);

    if(valor1 % 5 != 0){
        while(valor1 % 5 != 0){
            valor1++;
        }
    }

    if(valor2 % 5 != 0){
        while(valor2 % 5 != 0){
            valor2++;
        }
    }

    n100 = valor1 / 100;
    valor1 = valor1 - (n100 * 100);
    temp = valor2 / 100;
    valor2 = valor2 - (temp * 100);
    n100 = n100 + temp;

    n50 = valor1 / 50;
    valor1 = valor1 - (n50 * 50);
    temp = valor2 / 50;
    valor2 = valor2 - (temp * 50);
    n50 = n50 + temp;

    n20 = valor1 / 20;
    valor1 = valor1 - (n20 * 20);
    temp = valor2 / 20;
    valor2 = valor2 - (temp * 20);
    n20 = n20 + temp;

    n10 = valor1 / 10;
    valor1 = valor1 - (n10 * 10);
    temp = valor2 / 10;
    valor2 = valor2 - (temp * 10);
    n10 = n10 + temp;

    n5 = valor1 / 5;
    valor1 = valor1 - (n5 * 5);
    temp = valor2 / 5;
    valor2 = valor2 - (temp * 5);
    n5 = n5 + temp;

    printf("Notas: %d x R$ 100,00 / %d x R$ 50,00 / %d x R$ 20,00 / %d x R$ 10,00 / %d x R$ 5,00", n100, n50, n20, n10, n5);

    return 0;
}
