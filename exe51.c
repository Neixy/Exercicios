/*51. Escreva um programa que leia as coordenadas x e y de pontos no R2 e calcule sua
distancia da origem (0; 0).*/

#include <stdio.h>
#include <math.h>

int main(){

    int x, y, d;

    printf("Digite as coordenadas: ");
    scanf("%d %d", &x, &y);

    d = sqrt(pow(x,2)+pow(y,2));

    printf("Distancia da origem = %d", d);

}