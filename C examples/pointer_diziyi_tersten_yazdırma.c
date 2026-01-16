#include <stdio.h>
#include <stdlib.h>


void yazdirTersten(int *dizi, int boyut);

int main() {
    int boyut;
    
    
    printf("Dizinin boyutunu girin: ");
    scanf("%d", &boyut);
    
    int *dizi = (int*)malloc(boyut * sizeof(int));
    
   
    printf("Dizinin elemanlarini girin:\n");
    
    for (int i = 0; i < boyut; i++) 
    {
        printf("Eleman %d: ", i + 1);
        scanf("%d", &dizi[i]);
    }
    
   
    printf("Dizinin tersten yazilmis hali:\n");
    
    yazdirTersten(dizi, boyut);
    
   
    free(dizi);

    return 0;
}

void yazdirTersten(int *dizi, int boyut) {
    int *ptr = dizi + boyut - 1; 

    for (int i = 0; i < boyut; i++)
    {
        printf("%d ", *ptr);
        ptr--; 
        
    }
    printf("\n");
}
