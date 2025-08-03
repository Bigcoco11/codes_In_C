#include <stdio.h>

int main()
{
    char respostas_alunos[10], gabarito [10];
    char nome[50];
    int alternativa = 1, nota = 0; 
    // placares para incrementar. O primeiro para as alternativas de 1 até 10.
    // o segundo contabiliza a nota a cada acerto. 

    printf("Insira o nome do aluno\n");
    scanf("%s", nome);

    printf("Insira o gabarito:\n");
    
    // for para inserir o gabarito
    for(int i = 0; i < 10; i++)
    {
        scanf(" %c", &gabarito[i]);
    }
    
    //for para inserir as respostas dos alunos
    for(int i = 0; i < 10; i++)
    {
        printf("Questão %d: ", i + 1);
        scanf(" %c", &respostas_alunos[i]);
    }

    // for para analisar o gabarito e imprimi-lo 
    for(int i = 0; i < 10; i++)
    {

        if(gabarito[i] == respostas_alunos[i])
        {
            printf("alternativa.%d = Está correta\n", alternativa);
            alternativa ++;
            nota++;
        }else
        {
            printf("alternativa.%d = Está incorreta\n", alternativa);
            alternativa ++;
        }
    }
    
    //Impressão da Nota Final
    printf("Nota = %d\n",nota);

    return 0;
}