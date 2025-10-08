/*53. Faca um programa para ler as dimensoes de um terreno (comprimento c e largura l),
bem como o preco do metro de tela P. Imprima o custo para cercar este mesmo terreno
com tela.*/

#include <stdio.h>

int main (){

    float c, l, p, custo;

    printf("Digite o comprimento e a largura do terreno: ");
    scanf("%f %f", &c, &l);
    printf("Digite o preco do metro de tela: ");
    scanf("%f", &p);

    custo = ((c * 2) * p) + ((l * 2) * p);

    printf("O custo para cercar o terreno = R$%.2f", custo);

}