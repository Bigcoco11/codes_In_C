#include <stdio.h>
#include <string.h>

typedef struct
{
    char nome[50];
    char genero[20];
    int integrantes;
    int ouvintes;
} dados;

/*void function_leitura()
{
    dados dados_banda;
    FILE *bandas = fopen("cadastro_bandas.txt", "w+");
    if (bandas == NULL) {
        printf("Erro ao abrir o arquivo para escrita!\n");
        return;
    }

    for (int i = 0; i < 5; i++)
    {
        printf("Digite o nome da banda:\n");
        fgets(dados_banda.nome, sizeof(dados_banda.nome), stdin);
        dados_banda.nome[strcspn(dados_banda.nome, "\n")] = '\0'; // Remove o '\n'

        printf("Digite o gênero da banda:\n");
        fgets(dados_banda.genero, sizeof(dados_banda.genero), stdin);
        dados_banda.genero[strcspn(dados_banda.genero, "\n")] = '\0';

        printf("Digite a quantidade de integrantes:\n");
        while (scanf("%d", &dados_banda.integrantes) != 1) {
            printf("Entrada inválida! Por favor, insira um número inteiro.\n");
            while (getchar() != '\n'); // Limpa o buffer
        }
        getchar(); // Limpa o buffer do newline

        printf("Digite a quantidade de ouvintes:\n");
        while (scanf("%d", &dados_banda.ouvintes) != 1) {
            printf("Entrada inválida! Por favor, insira um número inteiro.\n");
            while (getchar() != '\n'); // Limpa o buffer
        }
        getchar(); // Limpa o buffer do newline

        // Grava os dados no arquivo
        fprintf(bandas, "%s|%s|%d|%d\n", dados_banda.nome, dados_banda.genero, dados_banda.integrantes, dados_banda.ouvintes);
    }
    fclose(bandas);
}*/

void function_busca()
{
    dados dados_banda;
    FILE *bandas = fopen("cadastro_bandas.txt", "r");
    if (bandas == NULL) {
        printf("Erro ao abrir o arquivo para leitura!\n");
        return;
    }

    char input[50];
    printf("Digite o nome da banda para realizar uma busca:\n");
    fgets(input, sizeof(input), stdin);
    input[strcspn(input, "\n")] = '\0'; // Remove o '\n'

    int found = 0; // Flag para verificar se a banda foi encontrada

    // Lê os dados do arquivo
    while (fscanf(bandas, "%49[^|]|%19[^|]|%d|%d\n", dados_banda.nome, dados_banda.genero, &dados_banda.integrantes, &dados_banda.ouvintes) == 4) {
        if (strcmp(input, dados_banda.nome) == 0) { // Verifica se o nome da banda corresponde
            printf("Banda: %s | Gênero: %s | Integrantes: %d | Ouvintes: %d\n",
                   dados_banda.nome, dados_banda.genero, dados_banda.integrantes, dados_banda.ouvintes);
            found = 1; // Banda encontrada
            break; // Sai do loop após encontrar
        }
    }

    if (!found) {
        printf("Banda não encontrada.\n");
    }

    fclose(bandas);
}

int main()
{
    function_leitura();
    function_busca();
    return 0;
}
