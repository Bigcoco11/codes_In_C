#include <stdio.h>
#include <string.h>

typedef struct {
    char nome[20];
    char numero[15];  // Número agora é uma string para facilitar a manipulação
    char email[50];
} agenda;

void buscarContatoPorDDD(agenda cadastrar[], int tamanho, int ddd);

int main() {
    agenda cadastrar[15];
    int input, ddd;

    for (int i = 0; i < 15; i++) {
        printf("Digite o nome do contato:\n");
        fgets(cadastrar[i].nome, 20, stdin);
        cadastrar[i].nome[strcspn(cadastrar[i].nome, "\n")] = 0; // Remove o '\n'

        printf("Digite o número do contato:\n");
        fgets(cadastrar[i].numero, 15, stdin);
        cadastrar[i].numero[strcspn(cadastrar[i].numero, "\n")] = 0; // Remove o '\n'

        printf("Digite o email do contato:\n");
        fgets(cadastrar[i].email, 50, stdin);
        cadastrar[i].email[strcspn(cadastrar[i].email, "\n")] = 0; // Remove o '\n'

        printf("Contato salvo!\n");
    }

    printf("Deseja buscar um contato? 1 = Sim ou 2 = Não\n");
    scanf("%d", &input);
    getchar(); // Limpa o buffer após o scanf

    if (input == 1) {
        printf("Digite o DDD (dois primeiros dígitos do número):\n");
        scanf("%d", &ddd);
        getchar(); // Limpa o buffer após o scanf
        buscarContatoPorDDD(cadastrar, 15, ddd);
    }

    return 0;
}

void buscarContatoPorDDD(agenda cadastrar[], int tamanho, int ddd) {
    char ddd_str[3]; // Para armazenar o DDD como string
    snprintf(ddd_str, sizeof(ddd_str), "%02d", ddd); // Converte o DDD para string

    printf("Contatos com o DDD %d:\n", ddd);
    for (int i = 0; i < tamanho; i++) {
        // Verifica se o número começa com o DDD informado
        if (strncmp(cadastrar[i].numero, ddd_str, 2) == 0) {
            printf("Nome: %s\n", cadastrar[i].nome);
        }
    }
}
