#include <stdio.h>

int main(){
    float altura[15];
    float maior, menor;
    int i = 0;

    while(i < 15){
        printf("Insira uma altura: ");
        scanf("%f", &altura[i]);
        i++;
    }

    maior = altura[0];
    menor = altura[0];

    for(i = 0; i < 15; i++){
        if(maior < altura[i]){
            maior = altura[i];
        }

        if(menor > altura[i]){
            menor = altura[i];
        }
    }

    printf("A menor altura: %f", menor);
    printf("\nA maior altura: %f", maior);

    return 0;
}