/*50. Implemente um programa que calcule o ano de nascimento de uma pessoa a partir de
sua idade e do ano atual.*/

#include <stdio.h>
int main(){

    int anoatual = 2025, anonascimento, idade;

    printf("Digite o ano de nascimento: ");
    scanf("%d", &anonascimento);
    idade = anoatual - anonascimento;
    printf("A pessoa tem %d anos", idade);
}