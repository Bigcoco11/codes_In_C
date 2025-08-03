#include <stdio.h>
#include <string.h>

int contador(char *input, int contar)
{
    if(contar == 0) // se o contador chegar a zero ele para de executar (caso base)
    {
        return 0;
    }
        return 1 + contador(input + 1, contar - 1); 
        // a cada chamada, input conta +1 enquanto o contador subtrai -1 do total de input
    
}

int main()
{
    char input[100];
    printf("Digite uma sequencia de números:\n");
    scanf("%s", input);
    int contar = contador(input, strlen(input));
    printf("A sequência contém %d números.\n", contar);

    return 0;
}