#include <stdio.h>
#include <string.h>

int main()
{
    char input[50], receba[50];
    int tamanho;

    fgets(input, 50, stdin);
    input[strcspn(input, "\n")] = '\0';
    tamanho = strlen(input);

    for(int i = 0 ; i < tamanho; i++)
    {
        receba[i]=input[tamanho - 1 - i];
    }

    receba[tamanho] = '\0';
    printf("a palavra invertida eh: %s\n",receba);

    return 0;
}