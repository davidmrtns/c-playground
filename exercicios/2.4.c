#include <stdio.h>

int main(){
    int a, b, c;

    printf("Digite um numero a qualquer: ");
    scanf("%d", &a);

    printf("Digite um numero b qualquer: ");
    scanf("%d", &b);

    if(a == b){
        c = a + b;
    }else{
        c = a * b;
    }

    printf("O resultado: %d", c);
    return 0;
}