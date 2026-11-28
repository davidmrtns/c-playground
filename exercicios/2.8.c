#include <stdio.h>

int main(){
    int a, b, c;
    int maior, medio, menor;

    printf("Insira tres valores inteiros: ");
    scanf("%d", &a);
    scanf("%d", &b);
    scanf("%d", &c);

    if(a > b){
        if(a > c){
            maior = a;

            if(b > c){
                medio = b;
                menor = c;
            }else{
                medio = c;
                menor = b;
            }
        }else{
            medio = a;
            menor = b;
            maior = c;
        }
    }else{
        if(a < c){
            menor = a;

            if(b > c){
                maior = b;
                menor = c;
            }else{
                maior = c;
                menor = b;
            }
        }
    }

    printf("Numeros em ordem decrescente: %d; %d; %d;", maior, medio, menor);

    return 0;
}