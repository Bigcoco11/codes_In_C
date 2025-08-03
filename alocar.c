#include <stdio.h>
#include <stdlib.h>

void function(int **vetor1, int input1, int **vetor2, int input2)
{
    *vetor1 = (int *)malloc(input1 * sizeof(int));
    *vetor2 = (int *)malloc(input2 * sizeof(int));

    if(vetor1 == NULL && vetor2 == NULL)
    {
        printf("Erro na alocação do vetor\n");
    }
    
    printf("Digite os elementos vetor 1:\n");
    
    for(int i = 0; i < input1; i ++)
    {
        scanf("%d", &((*vetor1)[i]));
    }
    
    printf("Digite os elementos vetor 2:\n");
    for(int i = 0; i < input2; i++)
    {
        scanf("%d", &((*vetor2)[i]));
    }
}

int main()
{
    int *vetor1, input1;
    int *vetor2, input2;

    printf("Digite o tamanho do vetor 1:\n");
    scanf("%d", &input1);
    printf("Digite o tamanho do vetor 2:\n");
    scanf("%d", &input2);
    function(&vetor1, input1, &vetor2, input2);

    for(int i = 0; i<input1; i++)
    {
        printf("valores do vetor 1:%d\n", vetor1[i]);
    }
    for(int i = 0; i < input2; i++)
    {
        printf("valores do vetor 2:%d\n", vetor2[i]);
    }
    free(vetor1);
    free(vetor2);
    return 0;
}