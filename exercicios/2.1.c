#include <stdio.h>

int main(){
    int a, b, c;

    printf("Digite um numero a: ");
    scanf("%d", &a);

    printf("Digite um numero b: ");
    scanf("%d", &b);

    printf("Digite um numero c: ");
    scanf("%d", &c);

    if(a + b < c){
        printf("A soma de %d + %d: menor que %d", a, b, c);
    }else{
        printf("A soma de %d + %d: maior que %d", a, b, c);
    }

    return 0;
}