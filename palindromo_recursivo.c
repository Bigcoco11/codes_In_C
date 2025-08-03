#include <stdio.h>

int verifica(char *input, int inicio, int fim )
{
    if(inicio >= fim)
    {
        return 1;
    }else if( input[inicio] != input[fim])
    {
        return 0;
    }else
    {
        verifica(input, inicio + 1, fim - 1);
    }
}

int main()
{
    int inicio, fim;
    char input [] = "ovo";

    verifica(input, inicio, fim);
    
    return 0;
}