#include <stdio.h>
#include <stdlib.h>
int function(int *v1, int n1, int *v2, int n2, int *v3);
int main()
{
    int *v1, n1; 
    int *v2, n2;
    int *v3;
    
    printf("Digite o tamanho do vetor 1:\n");
    scanf("%d", &n1);

    printf("Digite o tamanho do vetor 2:\n");
    scanf("%d", &n2);
    function(v1,n1,v2,n2,v3);
    return 0;
}

int function(int *v1, int n1, int *v2, int n2, int *v3)
{
    int tamanho;
    v1 = (int *) malloc(n1 * sizeof(int));
    v2 = (int *) malloc(n2 * sizeof(int));
    
    tamanho = n1+n2;// usei essa lógica pra pegar a quantidade total do tamanho dos vetores 1 e 2 e alocar no vetor 3
    v3 = (int *) malloc(tamanho * sizeof(int));

    if(v1 == NULL&&v2 == NULL&&v3 == NULL)
    {
        printf("Falha na alocação de memoria\n");
    };

    printf("Digite os elementos do vetor 1:\n");
    for(int i = 0; i < n1; i++)
    {
        scanf("%d", &((v1[i])));
        v3[i] = v1[i];
    }
    
    printf("Digite os elementos do vetor 2:\n");
    for(int i = 0; i < n2; i++)
    {
        scanf("%d", &((v2[i])));
        v3[n1 + i] = v2[i];
    }
    for(int i = 0; i < tamanho; i++)
    {
        printf("%d ", v3[i]);
    }
    printf("\n");

    free(v1);
    free(v2);
}