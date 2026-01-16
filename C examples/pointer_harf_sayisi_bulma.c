#include <stdio.h>
#include <string.h>

#define MAX_HARF 26

int main()
{
    char metin[100];
    int harfSayisi[MAX_HARF] = {0}; 
    int i;

    
    printf("Bir metin girin: ");
    fgets(metin, sizeof(metin), stdin);

    
    for (i = 0; i < strlen(metin); i++)
    {
        if (metin[i] >= 'A' && metin[i] <= 'Z')
        { 
            harfSayisi[metin[i] - 'A']++;
        }
    }

    
    printf("Harflerin tekrar sayisi:\n");
    for (i = 0; i < MAX_HARF; i++) 
    {
        if (harfSayisi[i] > 0)
        {
            printf("%c: %d\n", 'A' + i, harfSayisi[i]);
        }
    }

    return 0;
}
