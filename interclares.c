#include <stdio.h>
#include <locale.h>
int main(void)
{
    setlocale(LC_ALL, "");
    int vetor1[10], vetor2[10], vetor3[20];
    int i;
    for (i = 0; i < 10; i++)
    {
        printf("Diz um numero primeiro vetor: ");
        scanf_s("%d", &vetor1[i]);
    }
    for (i = 0; i < 10; i++) 
    {
        printf("Diz um numero segundo vetor: ");
        scanf_s("%d", &vetor2[i]);
    }
    for (i = 0; i < 10; i++)
    {
        vetor3[i*2] = vetor1[i];
        vetor3[i*2+1] = vetor2[i];
    }
    printf("\nTerceiro vetor intercalado:\n");
    for (i = 0;i < 20;i++) 
    {
        printf("%d ", vetor3[i]);
    }
    return 0;
}
