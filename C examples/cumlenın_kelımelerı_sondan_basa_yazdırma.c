#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main()
{
    char cumle[1000]; 
    char *kelimeler[100]; 
    char *kelime; 
    int kelimeSayisi = 0;
    int i;

    
    printf("Bir cumle girin: ");
    fgets(cumle, sizeof(cumle), stdin);

   
    cumle[strcspn(cumle, "\n")] = '\0';

    
    kelime = strtok(cumle, " ");
    while (kelime != NULL)
    {
        kelimeler[kelimeSayisi] = (char*)malloc(strlen(kelime) + 1);
        strcpy(kelimeler[kelimeSayisi], kelime);
        kelimeSayisi++;
        kelime = strtok(NULL, " ");
    }

   
    printf("Cumlenin kelimeleri sondan basa dogru:\n");
    for (i = kelimeSayisi - 1; i >= 0; i--)
    {
        printf("%s ", kelimeler[i]);
        free(kelimeler[i]);
    }
    printf("\n");

    return 0;
}
