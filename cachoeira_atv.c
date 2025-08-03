#include <stdio.h>

int bubblesort(int vetor[], int tamanho);
int main()
{
    int vetor[3], i;
    printf("Insira tres distancias em km das cachoeiras:\n");
    for (i = 0; i < 3; i++) {
        scanf("%d", &vetor[i]);
    }
    
    bubblesort(vetor, 3);
    
    printf("As cachoeiras mais proximas de Limeira são:\n");
    for (i = 0; i < 3; i++) {
        printf("%dª: %d km\n", i + 1, vetor[i]);
    }
    return 0;
}

int bubblesort(int vetor[],int tamanho)
{
    int i,j,auxiliar;
    
    for(i = 0; i < tamanho - 1; i++)
    {
        for(j=0; j<tamanho - i - 1; j++)
        {
            if(vetor[j] > vetor[j + 1])
            {
                auxiliar = vetor[j];
                vetor[j] = vetor[j+1];
                vetor[j + 1] = auxiliar;
            }
        }
    }
}