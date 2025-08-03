#include <stdio.h>
// Rafael Guilherme da Silva 260684
int calcular_tribonati(int n)
{
    if(n == 0)
    {
        return 0;
    }else if(n == 1)
    {
        return 1;
    }else if(n==2)
    {
        return 1;
    }

    return calcular_tribonati(n-1) + calcular_tribonati(n-2) + calcular_tribonati(n-3);
}

int main()
{
    int n;

    scanf("%d", &n);

    printf("o numero %d de tribonati eh:%d\n", n, calcular_tribonati(n));
    
    return 0;
}