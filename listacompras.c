#include <stdio.h>
#include <stdlib.h>
#include <string.h>

typedef struct Item {
    char *itens; // Agora um ponteiro para uma string alocada dinamicamente
    int quantidade;
} Item;

int main() {
    int quantidade;

    printf("Digite a quantidade de itens da sua lista de compras: ");
    scanf("%d", &quantidade);

    // Alocar memória para a lista de itens
    Item *lista = (Item*)malloc(quantidade * sizeof(Item));

    if (lista == NULL) {
        printf("Erro ao alocar memória.\n");
        exit(1);
    }

    for (int i = 0; i < quantidade; i++) {
        printf("Digite o %dº item da sua lista: ", i + 1);

        // Alocar memória para o nome do item
        lista[i].itens = (char*)malloc(50 * sizeof(char));
        
        fgets(lista[i].itens, 50, stdin);

        lista[i].itens[strcspn(lista[i].itens, "\n")] = '\0';
        
    }

    for(int i = 0; i < quantidade; i++)
    {
        printf("Digite a quantidade do %dº item: ", i+1);
        scanf("%d", &lista[i].quantidade);
    }

    // Imprimir a lista
    printf("\nSua lista de compras:\n");
    for (int i = 0; i < quantidade; i++) {
        printf("%d. %s (Quantidade: %d)\n", i + 1, lista[i].itens, lista[i].quantidade);
    }

    // Liberar a memória alocada
    for (int i = 0; i < quantidade; i++) {
        free(lista[i].itens);
    }
    free(lista);

    return 0;
}