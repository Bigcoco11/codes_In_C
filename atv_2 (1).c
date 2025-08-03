#include <stdio.h>
#include <math.h>
int function(int a[], float b[])
{
    for (int i = 0; i < 10; i++)
    {
        b[i] = sqrt(a[i]); 
    }
    return 0;
}

int main()
{
    int a[10]; 
    float b[10];

    for (int i = 0; i < 10; i++)
    {
        scanf("%d", &a[i]);
        function(a,b);
    }
    for (int i = 0; i < 10; i++)
    {
        printf("%.2f\n", b[i]);
    }
    
        

    return 0;
}