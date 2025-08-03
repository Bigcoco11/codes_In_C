#include <stdio.h>
// Rafael Guilherme da Silva 260684
int somar(int n)
{
    if(n==0)
    {
        return 0;
    }

    return n + somar(n-1);
}

int main()
{
    int n;

    scanf("%d", &n);

    printf("a soma de %d eh:%d\n", n, somar(n));
    
    return 0;
}