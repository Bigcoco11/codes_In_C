#include <stdio.h>
#include <string.h>

// Definição da estrutura de banda sem o array embutido
typedef struct registros
{
    char nome[20];      
    char genero[20];     
    int integrantes;     
    int seguidores;  
    int ouvintes;  
} Banda; 

// Função de busca de uma banda pelo nome
int buscaBanda(Banda bandas[], int tamanho, const char* nomeBusca)
{
    for (int i = 0; i < tamanho; i++)
    {
        if (strcmp(bandas[i].nome, nomeBusca) == 0) // Comparação de strings
        {
            return i; // Retorna o índice da banda encontrada
        }
    }
    return -1; // Retorna -1 se não encontrar
}

int main()
{
    Banda bandas[5]; // Array de 5 bandas
    int sim, indice;
    char nomeBusca[20];

    // Coleta de dados das bandas
    for (int i = 0; i < 5; i++)
    {
        printf("Digite o nome da banda:\n");
        fgets(bandas[i].nome, 20, stdin);
        bandas[i].nome[strcspn(bandas[i].nome, "\n")] = 0; // Remove o '\n'

        printf("Digite o genero da banda:\n");
        fgets(bandas[i].genero, 20, stdin);
        bandas[i].genero[strcspn(bandas[i].genero, "\n")] = 0; // Remove o '\n'

        printf("Digite a quantidade de integrantes da banda:\n");
        scanf("%d", &bandas[i].integrantes);
        getchar(); // Limpa o buffer

        printf("Digite a quantidade de seguidores da banda:\n");
        scanf("%d", &bandas[i].seguidores);
        getchar(); // Limpa o buffer

        printf("Digite a quantidade de ouvintes da banda:\n");
        scanf("%d", &bandas[i].ouvintes);
        getchar(); // Limpa o buffer
    }

    // Opção de busca
    printf("Bandas Cadastradas!\nQuer realizar uma busca? (1 para sim, 0 para não):\n");
    scanf("%d", &sim);
    getchar();

    if (sim == 1)
    {
        printf("Digite o Nome da Banda para buscar:\n");
        fgets(nomeBusca, 20, stdin);
        nomeBusca[strcspn(nomeBusca, "\n")] = 0;

        // Busca pela banda
        indice = buscaBanda(bandas, 5, nomeBusca);
        if (indice != -1)
        {
            // Exibe os dados da banda encontrada
            printf("Banda encontrada:\n");
            printf("Nome: %s\n", bandas[indice].nome);
            printf("Gênero: %s\n", bandas[indice].genero);
            printf("Integrantes: %d\n", bandas[indice].integrantes);
            printf("Seguidores: %d\n", bandas[indice].seguidores);
            printf("Ouvintes: %d\n", bandas[indice].ouvintes);
        }
        else
        {
            printf("Banda não encontrada.\n");
        }
    }

    return 0;
}
