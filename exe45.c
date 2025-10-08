/*45. Faca um programa para converter uma letra maiuscula em letra minuscula. Use a tabela
ASCII para resolver o problema.*/
#include <stdio.h>

int main()
{
    char maiuscula, minuscula;

    printf("Digite uma letra maiuscula: ");
    scanf(" %c", &maiuscula);

    minuscula = maiuscula + 32;

    printf("Letra minuscula: %c\n", minuscula);
}