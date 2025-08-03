#include <stdio.h>
#include <string.h>

typedef struct 
{
    char ra[10];
    float notas;
}struct_notas;

int function_guardar_notas();
int function_BuscarNotas();

int main()
{
    struct_notas nota;
   
    function_guardar_notas();
    function_BuscarNotas();
    return 0;
}

/*Parte 1 Criar arquivo txt e armazenar RA e Notas dos Alunos*/
int function_guardar_notas()
{
    struct_notas nota;
    FILE *ler_notas;
    ler_notas = fopen("notas.txt", "w+");

    if(ler_notas == NULL)
    {
        printf("Não foi possível criar o arquivo\n");
    }

    for(int i = 0; i < 10; i++)
    {
        printf("Digite o RA do Aluno:\n");
        scanf("%s", nota.ra);
        printf("Digite a sua nota:\n");
        scanf("%f", &nota.notas);
        
        fprintf(ler_notas,"%s %.2f\n", nota.ra, nota.notas );   
    }
    fclose(ler_notas);
}

// Parte 2 Fazer busca das notas
int function_BuscarNotas()
{
    struct_notas nota;
    FILE *ler_notas;
    ler_notas = fopen("notas.txt", "r");
    char entrada[10];
    int  encontrado;
    

    for (int i = 0; i < 10; i++)
    {   
        printf("Digite o RA para buscar o aluno e a nota:\n");
        scanf("%s", entrada);
        if(fscanf(ler_notas, "%s %f", nota.ra, &nota.notas) != EOF)
        {
            printf("Aluno encontrado!\nRA:%s Nota:%.2f\n", nota.ra, nota.notas);
            encontrado = 1;
            break;
        }
      
    }
    if(!encontrado)
    {
        printf("Texto Não Encontrado\n");
    }

    fclose(ler_notas);
}