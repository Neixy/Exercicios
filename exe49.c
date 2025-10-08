/*49. Faca um programa para leia o horario (hora, minuto e segundo) de inicio e a duracao, em
segundos, de uma experiencia biologica. O programa deve resultar com o novo horario
(hora, minuto e segundo) do termino da mesma.*/
#include <stdio.h>
#include <math.h>
int main (){

    int hora, minuto, segundo, total_inicial, duracao, hora_final, minuto_final, segundo_final, resto, total_final;

    printf("Digite o horario inicial: ");
    scanf("%d %d %d", &hora, &minuto, &segundo);
    printf("Digite a duracao em segundos: ");
    scanf("%d", &duracao);

    total_inicial = (hora * 3600) + (minuto * 60) + segundo;
    total_final = total_inicial + duracao;

    hora_final = (total_final / 3600) % 24;
    resto = total_final % 3600;
    minuto_final = resto / 60;
    segundo_final = resto % 60;

    printf("Horario final do experimento: %d:%d:%d", hora_final, minuto_final, segundo_final);

}