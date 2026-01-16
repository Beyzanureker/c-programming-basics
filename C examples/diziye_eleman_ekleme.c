#include <stdio.h>
#include <stdlib.h>

int main() 
{
    int *dizi;
    int boyut, yeni_boyut;
    int i;

   
    printf("Dizinin boyutunu giriniz: ");
    scanf("%d", &boyut);

    
    dizi = (int *)malloc(boyut * sizeof(int));
    if (dizi == NULL) 
    {
        printf("Bellek tahsisi basarisiz!\n");
        return 1;
    }

   
    printf("Dizinin elemanlarini giriniz:\n");
    for (i = 0; i < boyut; i++) 
    {
        printf("Eleman %d: ", i + 1);
        scanf("%d", &dizi[i]);
    }

    
    printf("Yeni dizinin boyutunu giriniz: ");
    scanf("%d", &yeni_boyut);

    
    dizi = (int *)realloc(dizi, yeni_boyut * sizeof(int));
    if (dizi == NULL) 
    {
        printf("Bellek yeniden tahsisi basarisiz!\n");
        return 1;
    }

    
    printf("Yeni elemanlari giriniz:\n");
    for (i = boyut; i < yeni_boyut; i++)
    {
        printf("Eleman %d: ", i + 1);
        scanf("%d", &dizi[i]);
    }

    
    printf("Yeni dizinin elemanlari:\n");
    for (i = 0; i < yeni_boyut; i++)
    {
        printf("%d ", dizi[i]);
    }
    printf("\n");

  
    free(dizi);

    return 0;
}