#include <stdio.h>

/*int main()
{
    char caractere;
    printf("Digite um caractere: ");
    scanf("%c", &caractere);
    printf("\nO caractere digitado foi %c", caractere);
    return 0;
}*/

/*
//início
int main()
{
    //declaração de variável
    int num;
    //escrever no console
    printf("Digite um numero: ");
    //%d indica que o valor digitado é um int
    scanf("%d", &num);
    //pula uma linha e usa o valor da variável para escrever
    printf("\nO valor digitado foi %d", num);
    return 0;
}
*/

/*int main()
{
    int n1, n2, soma;
    printf("Digite dois valores: ");
    scanf("%d", &n1);
    scanf("%d", &n2);
    soma = n1 + n2;
    printf("%d + %d = %d", n1, n2, soma);
    return 0;
}*/

//conversão de graus
/*float main()
{
    float cel, fah;
    printf("Digite uma temperatura em graus celsius: ");
    scanf("%f", &cel);
    fah = (9 * cel + 160) / 5;
    printf("A temperatura em fahrenheint: %f", fah);
    return 0;
}*/

//volume do cilindro
/*float main(){
    float raio, altura, volume;
    printf("Digite o raio da lata de oleo: ");
    scanf("%f", &raio);
    printf("Digite a altura da lata de oleo: ");
    scanf("%f", &altura);
    volume = 3.14159 * raio * raio * altura;
    printf("O volume da lata: %f", volume);
    return 0;
}*/

//volume da caixa
float main(){
    float comprimento, largura, altura, volume;
    printf("Digite o comprimento da caixa: ");
    scanf("%f", &comprimento);
    printf("Digite a largura da caixa: ");
    scanf("%f", &largura);
    printf("Digite a altura da caixa: ");
    scanf("%f", &altura);
    volume = comprimento * largura * altura;
    printf("O volume da caixa: %f", volume);
    return 0;
}
