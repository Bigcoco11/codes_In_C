#include <stdio.h>
#include <string.h>

int function();

int main()
{
    
    function();

    return 0;
}

int function()
{
    int tamanho;
    char adjetivos[]= {'a', 'o', 'e'};
    char palavra[] = "mente";
    char input[50];
    
    scanf("%s", input);
    tamanho = strlen(input);
   

    for(int i = 0; i < sizeof(adjetivos); i++) // sizeof lê me bytes o tamanho da string adjetivos e retorna a quantidade para o for ler
    {
        if(tamanho > 0 && input[tamanho -1] == 'o')
        {
            input[tamanho - 1] = 'a'; // tamaho -1 significa que estou pulando a leitura dos caracteres da stringe menos o ultimo!
        }

        if(tamanho > 0 && input[tamanho -1] == adjetivos[i]) // regra para verificar se o adjetivo da palavra termina com a, o, e.
        {
            strncat(input,palavra, sizeof(input) -strlen(input) -1);
            break;
        }else;
    }

    printf("%s\n", input);
}