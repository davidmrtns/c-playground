//202302377009 - David Dênis Martins
//202302382452 - Renato Hidaka Matos
#include <stdio.h>

int main()
{
    int vendas[5][12];
    int codigo = 0, valorTemp;

    for(int i = 0; i < 5; i++){
        for(int j = 0 ; j < 12; j++){
            printf("Digite a quantidade do produto %d vendida no mes %d: ", i, j + 1);
            scanf ("%d", &valorTemp);

            if (valorTemp < 0){
                printf ("Digite valor valido\n");
                j = j - 1;
            }
            else{
                vendas[i][j] = valorTemp;
            }
        }
    }

    do{
    printf ("\nDigite codigo do produto: ");
    scanf ("%d", &codigo);

        if(codigo >= 5){
            printf ("Digite um codigo ate 4!");
        }
        else if(codigo >= 0){
            for (int i = 0; i < 12; i++){
            printf("Quantidade do produto %d vendido no mes %d: %d\n", codigo, i + 1, vendas[codigo][i]);
            }
        }
    }while(codigo >= 0);

    return 0;
}
