/*52. Tres amigos jogaram na loteria. Caso eles ganhem, o premio deve ser repartido proporcionalmente
ao valor que cada deu para a realizacao da aposta. Faca um programa
que leia quanto cada apostador investiu, o valor do premio, e imprima quanto cada um
ganharia do premio com base no valor investido.*/
#include <stdio.h>
int main(){

    float premio, amigo1, amigo2, amigo3, valoraposta;

    printf("Digite os valores que cada amigo investiu no bolao: ");
    scanf("%f %f %f", &amigo1, &amigo2, &amigo3);
    printf("Digite o valor do premio: ");
    scanf("%f", &premio);    
    
    valoraposta = amigo1 + amigo2 + amigo3;

    amigo1 = (amigo1 / valoraposta) * premio;
    amigo2 = (amigo2 / valoraposta) * premio;
    amigo3 = (amigo3 / valoraposta) * premio;

    printf("Primeiro amigo recebe: R$%.2f\nSegundo amigo recebe: R$%.2f\nTerceiro amigo recebe: R$%.2f\n", amigo1, amigo2, amigo3);

}