#include <stdio.h>
#include <stdlib.h>

int main() 
{
    int boyut, i;
    int *dizi;
    int enBuyuk;

    
    printf("Dizinin boyutunu girin: ");
    scanf("%d", &boyut);

  
    dizi = (int*)malloc(boyut * sizeof(int));

   
    if (dizi == NULL)
    {
        printf("Bellek tahsis hatası!\n");
        return 1;
    }

    
    printf("Dizinin elemanlarini girin:\n");
    for (i = 0; i < boyut; i++)
    {
        printf("Eleman %d: ", i + 1);
        scanf("%d", &dizi[i]);
    }

   
    enBuyuk = dizi[0];
    for (i = 1; i < boyut; i++)
    {
        if (dizi[i] > enBuyuk) 
        {
            enBuyuk = dizi[i];
        }
    }

    
    printf("Dizideki en buyuk sayi: %d\n", enBuyuk);

    
    free(dizi);

    return 0;
}
