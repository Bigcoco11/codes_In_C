#include <stdio.h>

int main()
{
    float valor, resultado=0;
    char nome[50];
    // Taxa de juros anual simples para exemplo
    float taxa_juros = 5.89; 
    int anos = 22;  // De 2023 a 2035
    
    printf("Insira Seu nome e o quanto sera investido em reais:\n");
    scanf("%s",nome);
    scanf("%f",&valor);

    // Cálculo de juros compostos
    resultado = valor;
    for(int i = 0; i < anos; i++){
        resultado += resultado * (taxa_juros / 100);  // Juros compostos anualmente
    }
    
    
    printf("%s Voce investiu R$:%.2f\n", nome, valor);
    printf("Voce recebera em 2035 R$%.2f\n", resultado);
    return 0;
}


