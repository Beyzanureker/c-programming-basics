#include <stdio.h>

int en_buyuk_eleman(int dizi[], int boyut);

int main(void)
{
    int n;
    printf("dizi boyutunu giriniz: ");
    scanf("%d", &n);
    
    int dizi[n]; 
    printf("dizi elemanlarını giriniz: ");
    
    for (int i = 0; i < n; i++) {
        scanf("%d", &dizi[i]);
    }
    
    int max = en_buyuk_eleman(dizi, n);
    
    printf("dizinin en buyuk elemanı %d\n", max);
    
    return 0;
}

int en_buyuk_eleman(int dizi[], int boyut)
{
    if (boyut == 1) {
        return dizi[0];
    } else {
        int a = en_buyuk_eleman(dizi, boyut - 1);
        if (dizi[boyut - 1] > a) {
            return dizi[boyut - 1];
        } else {
            return a;
        }
    }
}
