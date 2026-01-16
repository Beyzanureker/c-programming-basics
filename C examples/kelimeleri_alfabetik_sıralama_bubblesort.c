#include <stdio.h>
#include <stdlib.h>
#include <string.h>

void bubbleSort(char **words, int n);
int main() 
{
    int n;
    printf("Kac kelime gireceksiniz: ");
    scanf("%d", &n);

    
    char **words = (char **)malloc(n * sizeof(char *));
    if (words == NULL) 
    {
        printf("Bellek ayirma hatasi!");
        return -1;
    }

    
    printf("Kelimeleri giriniz:\n");
    for (int i = 0; i < n; i++) 
    {
        char buffer[100]; 
        scanf("%s", buffer);
        
        words[i] = (char *)malloc((strlen(buffer) + 1) * sizeof(char));
        strcpy(words[i], buffer);
    }

   
    bubbleSort(words, n);

  
    printf("Alfabetik olarak siralanmis kelimeler:\n");
    for (int i = 0; i < n; i++) 
    {
        printf("%s\n", words[i]);
    }

    
    for (int i = 0; i < n; i++) 
    {
        free(words[i]);
    }
    free(words);

    return 0;
}

void bubbleSort(char **words, int n) {
    int i, j;
    char *temp;
    for (i = 0; i < n-1; i++) 
    {
        for (j = 0; j < n-i-1; j++)
        {
            if (strcmp(words[j], words[j+1]) > 0) 
            {
                temp = words[j];
                words[j] = words[j+1];
                words[j+1] = temp;
            }
        }
    }
}

