#include <stdio.h>
#include <string.h>
typedef struct 
{
    char nome[20];
    char idade[10];
    char esporte[20];
    char medalhas[5];
}dados;

int function_guardar();
int function_ler();
int main()
{
    
    function_guardar();
    function_ler();
    
    return 0;
}

int function_guardar()
{
    dados dados;
    FILE *atletas;
    atletas = fopen("dados_atletas.txt", "w+");

    if(atletas == NULL)
    {
        printf("Não foi possivel realizar a operação\n");
    }

    for(int i = 0; i < 5; i++)
    {
        printf("Digite o nome do atleta:\n");
        fgets(dados.nome,20,stdin);

        printf("Digite a idade do atleta:\n");
        fgets(dados.idade,10,stdin);

        printf("Digite o esporte que o atleta pratica:\n");
        fgets(dados.esporte, 20, stdin);
        
        printf("Digite a quantidade de medalhas:\n");
        fgets(dados.medalhas, 5, stdin);
    
        fprintf(atletas, "%s %s %s %s\n", dados.nome, dados.idade, 
        dados.esporte, dados.medalhas);
    }

    fclose(atletas);
}///
int function_ler()
{
    dados dados;
    FILE *atletas;
    atletas = fopen("dados_atletas.txt", "r");
    int sim, encontrado;
    char input[50];

    int tamanho = strlen(input);

    if(atletas == NULL)
    {
        printf("Não possível abrir o arquivo em modo leitura\n");
    }

    printf("Digite o nome do atleta que deseja buscar:\n");
    fgets(input,sizeof(input),stdin);
    input[strcspn(input, "\n")] = '\0';
   
    
    while (fscanf(atletas, "%19s %9s %19s %4s", dados.nome, dados.idade, dados.esporte, dados.medalhas) == 4)
    //Esse laço while garante que cada string sera lida e ==4 é o resultado que espero do atleta
    {
        // Compara o nome lido com o nome buscado
        if (strcmp(input, dados.nome) == 0)
        {
            printf("Nome: %s\nIdade: %s\nEsporte: %s\nMedalhas: %s\n", dados.nome, dados.idade, dados.esporte, dados.medalhas);
            encontrado = 1; // Marca que o atleta foi encontrado
            break;
        }
    }
    fclose(atletas);
}