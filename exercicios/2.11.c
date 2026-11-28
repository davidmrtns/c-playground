#include <stdio.h>

int main(){
    float valor;
    int pagamento;

    printf("Insira o valor do produto: ");
    scanf("%f", &valor);

    printf("1- A vista em dinheiro ou cheque;\n2- A vista no cartao de credito\n3- Duas vezes no debito\n4- Duas vezes no credito\n");
    scanf("%d", &pagamento);

    if(pagamento == 1){
        printf("Valor total: %f", valor - (valor * 0.10));
    }else if(pagamento == 2){
        printf("Valor total: %f", valor - (valor * 0.15));
    }else if(pagamento == 3){
        printf("2 parcelas de: %f", valor / 2);
    }else if(pagamento == 4){
        printf("2 parcelas de: %f", (valor + (valor * 0.10)) / 2);
    }

    return 0;
}