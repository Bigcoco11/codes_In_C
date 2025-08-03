#include <stdio.h>

int main()
{
    int dia, mes, ano;
    FILE *arq;
    arq = fopen("data.txt", "r");

    fscanf(arq, "%d/%d/%d", &dia, &mes, &ano); // Lê todo o arquivo
    printf("Data Lida: %d/%d/%d\n", dia, mes, ano);
    fclose(arq);
    return 0;
}