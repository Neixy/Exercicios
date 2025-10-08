/*47.Leia um numero inteiro de 4 dıgitos (de 1000 a 9999) e imprima 1 digito por linha.*/
#include <stdio.h>
int main (){

    char numero[5];

    printf("Digite um nro de 4 digitos: ");
    scanf("%s", numero);

    for (int i = 0; i < 4; i++)
    {
        printf("%c\n", numero[i]);
    }
       
}