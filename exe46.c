/*Faca um programa que leia um numero inteiro positivo de tres dıgitos (de 100 a 999).
Gere outro numero formado pelos dıgitos invertidos do numero lido.*/

#include <stdio.h>
#include <string.h>
int main()
{

    char numero[4];

    printf("Digite um nro de 3 digitos: ");
    scanf("%3s", numero);

    printf("Nro invertido: ", numero);
    for (int i = strlen(numero) - 1; i >= 0; i--)
    {
        printf("%c", numero[i]);
    }
}