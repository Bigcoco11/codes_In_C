#include <stdio.h>

int main()
{
    int matriz[10][10];
    int max_valor;

    printf("Insira os valores para a matriz\n");

    //for para o usuario inserir os 100 números da matriz 10x10
    for(int i = 0; i < 10; i++)
    {
        for(int j = 0; j < 10; j++)
        {
            scanf("%d", &matriz[i][j]);
        }
    }
    
    //for para fazer uma busca sequencial do maior valor e guarda-lo em uma váriavel do tipo int
    for(int i = 0; i < 10; i++)
    {
        for(int j = 0; j < 10; j++)
        {
            if (matriz[i][j] > max_valor) 
            {
                max_valor = matriz[i][j];
            }
        
        }
    }

    // for para imprimir a matriz na dimensão 10x10
    for(int i = 0; i < 10; i++)
    {
        for(int j = 0; j < 10; j++)
        {
            printf("%d ", matriz[i][j]);
        }
        printf("\n");
    }
    
    printf("O maior valor da matriz eh:%d\n",max_valor);

    return 0;
}