#include <stdio.h>

int main(){
    int numA, numB, operacao, i;

    printf("Operacoes sobre inteiros\n");
    printf("Digite o primeiro numero: ");
    scanf("%d", &numA);
    printf("Digite o segundo numero: ");
    scanf("%d", &numB);

    for(i = 0; i < 5; i++){
        if(i == 0){
            operacao = numA + numB;
            printf("%d + %d = %d\n", numA, numB, operacao);
        }else if(i == 1){
            operacao = numA - numB;
            printf("%d - %d = %d\n", numA, numB, operacao);
        }else if(i == 2){
            operacao = numA * numB;
            printf("%d * %d = %d\n", numA, numB, operacao);
        }else if(i == 3){
            operacao = numA / numB;
            printf("%d / %d = %d\n", numA, numB, operacao);
        }else if(i == 4){
            operacao = numA % numB;
            printf("%d %% %d = %d\n", numA, numB, operacao);
        }
        operacao = 0;
    }
    return 0;
}
