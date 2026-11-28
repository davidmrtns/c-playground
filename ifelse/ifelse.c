#include <stdio.h>
/*int main(){
    float a, b, maior;
    printf("Digite os dois numeros: ");
    scanf("%f %f", &a, &b);
    maior = a;

    if(b > a){
        maior = b;
    }

    printf("O entre os numeros %f e %f: %f", a, b, maior);
    return 0;
}*/

int main(){
    int x;
    printf("Digite o numero: ");
    scanf("%d", &x);

    if(x % 2 == 0){
        printf("%d: par \n", x);
    }else{
        printf("%d: impar \n", x);
    }

    return 0;
}
