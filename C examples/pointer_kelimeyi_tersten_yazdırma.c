#include <stdio.h>
#include <string.h>

int main() 
{
    char kelime[100];
    char *ptr;

   
    printf("Bir kelime girin: ");
    scanf("%s", kelime);

    
    ptr = kelime + strlen(kelime) - 1;

  
    printf("Kelimenin tersten yazilmis hali: ");
    while (ptr >= kelime) 
    {
        printf("%c", *ptr);
        ptr--;
    }
    printf("\n");

    return 0;
}
