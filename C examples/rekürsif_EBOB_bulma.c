#include <stdio.h>

int OBEB(int, int); 

int main(void)
{
    int sayi1, sayi2, sonuc;
    printf("Bir sayi giriniz: ");
    scanf("%d", &sayi1);
    
    printf("Diger sayiyi giriniz: ");
    scanf("%d", &sayi2);
    
    sonuc = OBEB(sayi1, sayi2);  
   
    printf("OBEB(%d, %d) = %d\n", sayi1, sayi2, sonuc);
    return 0;
}

int OBEB(int x, int y) 
{
    if (x == 0)
        return y;
    if (y == 0)
        return x;
    if (x >= y)
        return OBEB(x % y, y);
    return OBEB(x, y % x);
}
