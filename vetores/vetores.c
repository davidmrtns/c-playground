//202302377009 - David Dênis Martins
#include <stdio.h>

double media(double arrayNotas[], int tamanho){
    double total = 0;

    for(int i = 0; i < tamanho; i++){
        total = total + arrayNotas[i];
    }

    return total / tamanho;
}

int main(){
    int tamanho = 15, i = 0;
    double notas[tamanho];
    
    do{
        double notaTemp = 0;
        printf("Digite a nota do %d aluno: ", i + 1);
        scanf("%lf", &notaTemp);

        if(notaTemp >= 0 && notaTemp <= 10){
            notas[i] = notaTemp;
            i++;
        }else{
            printf("Insira uma nota valida! ");
        }
    }while(i < tamanho);

    printf("A media geral: %lf", media(notas, tamanho));
    return 0;
}