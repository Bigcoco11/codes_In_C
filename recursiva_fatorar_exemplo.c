#include <stdio.h>
// Rafael Guilherme da Silva 260684

// exemplo de recursão com fatorial

/*Basicamente a recursão chama a função a si própria infinitamente
Eu posso parar essa execução usando um caso Base if(n==0 || n==1) return 1;

A recursão basicamente vai guardar o resultado em uma pilha de baixo pra cima empilhando o 
return n * fatorar (n - 1) 

"Exemplo: Execução 1: 5 * 5-1 que é (4) = Guarda o 4 */ 

// Execução 2: 4 * 4-1(3) = Guarda o 3 // Execução 3: 3 * 3-1 (2) = Guarda o 2 "//

// Após isso, a pilha vai se desimpilhada e vai funcionar assim:
// return 2*1 = 2 // return 3*2 = 6// return 4*6 = 24// return 5*24 = 120//

int fatorar(int n)
{
    if(n == 0 || n == 1){

        return 1;
    }
    else
    {
       return n * fatorar(n - 1);
    }
}
int main()
{
    int n;
    printf("Digite um numero para descobrir o valor fatorado dele\n");
    scanf("%d", &n);
    
    printf("fatorial de %d: %d\n", n, fatorar(n));

    return 0;
}