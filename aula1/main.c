#include <stdio.h>
#include <stdlib.h>

int main()
{
  printf("Olá, mundo \n");
  printf("Hello, world \n");

  int idade = 30; // Variável do tipo inteiro
  const float pi = 3.14; // Constante do tipo float

  if (idade >= 18) {
    printf("Você é maior de idade.\n");
  } else if (idade < 18 && idade > 12) {
    printf("Você é adolescente.\n");
  } else {
    printf("Você é criança.\n");
  }

  system("PAUSE");
  return 0;
}
