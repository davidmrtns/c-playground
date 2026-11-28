//
// Created by david on 01/03/2024.
//
#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int main(){
    setlocale(LC_ALL, "Portuguese");

    //definindo variáveis
    int x = 5;
    char c = 'D';

    //definindo pointers
    int *px = &x;
    char *pc = &c;

    //acessando o conteúdo do pointer
    wprintf(L"Valor de x: %d\n", x);
    wprintf(L"Endereço de x: %d\n", &x);
    wprintf(L"Conteúdo do pointer de x: %d\n", px);
    wprintf(L"Valor do pointer de x: %d\n", *px);

    return 0;
}
