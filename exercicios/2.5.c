#include <stdio.h>

int main(){
    int num;

    printf("Insira um valor: ");
    scanf("%d", &num);

    if(num >= 0){
        printf("O dobro de %d: %d", num, num * 2);
    }else{
       printf("O triplo de %d: %d", num, num * 3); 
    }

    return 0;
}