#include <stdio.h>
float ortalama(int dizi[], int boyut, int index, float toplam);

int main(void) 
{
    int n;
    printf("Dizi boyutunu giriniz: ");
    scanf("%d", &n);
    
    int dizi[n];
    
    printf("Dizi elemanlarını giriniz: ");
    for (int i = 0; i < n; i++) {
        scanf("%d", &dizi[i]);
    }
    
    float ortalama_sonucu = ortalama(dizi, n, 0, 0);
    printf("Dizinin ortalaması: %.2f\n", ortalama_sonucu);
    
    return 0;
}

float ortalama(int dizi[], int boyut, int index, float toplam) {
    if (index == boyut) {
        return toplam / boyut;
    } else {
        toplam += dizi[index];
        return ortalama(dizi, boyut, index + 1, toplam);
    }
}


 