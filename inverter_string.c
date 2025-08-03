#include <stdio.h>
#include <string.h>
#include <stdlib.h>

void func(char *input, char *receba, int len)
{
    if(*input == '\0')
    {
        receba[len] = '\0';
        return;
    }

    func(input + 1, receba, len - 1);
    receba[len-1] = *input;
}

int main()
{
    char input[] = "Bora!", receba[20];
    int len = strlen(input);
    func(input, receba, len);

    //scanf("%s", &input);
    printf("a palavra %s invertida eh:%s\n", input,receba);
    
    return 0;
}