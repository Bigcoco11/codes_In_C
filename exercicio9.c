#include <stdio.h>
#include <stdlib.h>

// Função para alocar e preencher os vetores
void function(int **vetor1, int n1, int **vetor2, int n2, int **vetor3)
{
    // Aloca memória para o vetor1 e vetor2
    *vetor1 = (int *) malloc(n1 * sizeof(int));
    *vetor2 = (int *) malloc(n2 * sizeof(int));
    *vetor3 = (int *) malloc((n1+n2) *sizeof(int));

    // Verifica se a alocação falhou
    if (*vetor1 == NULL || *vetor2 == NULL)
    {
        printf("Erro na alocação\n");
        exit(1);  // Encerra o programa se houver falha na alocação
    }

    // Preenche os vetores com dados
    printf("Digite os elementos do vetor1:\n");
    for (int i = 0; i < n1; i++)
    {
        scanf("%d", &((*vetor1)[i]));  // Lê elementos para o vetor1
    }

    printf("Digite os elementos do vetor2:\n");
    for (int i = 0; i < n2; i++)
    {
        scanf("%d", &((*vetor2)[i]));  // Lê elementos para o vetor2
    }
     for (int i = 0; i < n1; i++)
    {
        (*vetor3)[i] = (*vetor1)[i];
    }
    for (int i = 0; i < n2; i++)
    {
        (*vetor3)[n1 + i] = (*vetor2)[i];
    }
}

int main()
{
    int *vetor1, n1;
    int *vetor2, n2;
    int *vetor3;

    // Lê o tamanho dos vetores
    printf("Digite o tamanho do vetor1: ");
    scanf("%d", &n1);
    printf("Digite o tamanho do vetor2: ");
    scanf("%d", &n2);

    // Chama a função para alocar e preencher os vetores
    function(&vetor1, n1, &vetor2, n2, &vetor3);

    printf("Vetor3:\n");
    for (int i = 0; i < (n1+n2); i++)
    {
        printf("%d ", vetor3[i]);
    }
    printf("\n");
    

    // Libera a memória alocada
    free(vetor1);
    free(vetor2);

    return 0;
}
