/*48. Leia um valor inteiro em segundos, e imprima-o em horas, minutos e segundos.*/
#include <stdio.h>
#include <math.h>
int main()
{

    int segundostotais, horas, minutos, segundos, minutostotais;

    printf("Digite o tempo em segundos: ");
    scanf("%d", &segundostotais);

    horas = (segundostotais / 60) / 60;
    minutostotais = segundostotais / 60;
    minutos = minutostotais % 60;
    segundos = segundostotais % 60;
    printf("Horas: %d:%d:%d", horas, minutos, segundos);
}