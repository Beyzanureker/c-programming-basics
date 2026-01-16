#include <stdio.h>

int dizi_top(int dizi[], int boyut );

int main (void)
{
    int n;
    printf("dizi boyutunu giriniz:");
    scanf("%d",&n);
    
    int dizi[n];
    int i;
    
     printf("Dizi elemanlarini giriniz:\n");
     
     for (i=0;i<n;i++)
     {
       scanf("%d",&dizi[i]);
     }
       
   int toplam = dizi_top(dizi, n);
    
   
   printf("dizi elamanları toplamı :%d\n",toplam);
   
   return 0;
   
}
   
int dizi_top(int dizi[], int boyut ) 
  
 {
     if(boyut==1)
     
         return dizi[0]; 
     
     else
     return dizi[boyut - 1] + dizi_top(dizi, boyut - 1);
    
 }
   

