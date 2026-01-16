//auto register extern static örneklerle konu anlama

#include <stdio.h>
 
int x; 

void auto_depolama_sinifi()
{
  printf("\nauto depolama sinifi calistiriliyor\n");
  auto int a=32;
  printf("auto olarak tanimlanan a degiskeninin degeri: %d\n", a);
  printf("..................................");
}

void register_depolama_sinifi()
{
  printf("\nregister depolama sinifi calistiriliyor\n");
  register char b='G';
  printf("register olarak tanimlanan b degiskeninin degeri: %d\n", b);
  printf("..................................");
}

void extern_depolama_sinifi()
{
  printf("\nextern depolama sinifi calistiriliyor\n");
  extern int x;
  printf("extern olarak tanimlanan x degiskeninin degeri: %d\n", x);
  x = 2;
  printf("extern olarak tanimlananve modifiye edilen x degeri; %d\n",x);
  printf("..................................");
}

void static_siniflandirma_sinifi()
{
  int i =0;
  printf("\nstatic sinifi calistiriliyor\n");
  printf("\n dongu basladi\n");
  for(i=1;i<5;i++)
  {
    static int y =5;
    int p=10;
    
    y++;
    p++;
    
    printf("\n static tanimlanan y nin %d. iterasyondaki degeri: %d\n",i,y);
    printf("\nstatic olamayan p nin %d. iterasyondaki degeri:%d\n",i,p);
    
  }
  printf("\ndongu sona erdi \n");
  printf("..................................");
 
}

int main() 
{
    auto_depolama_sinifi();
    register_depolama_sinifi();
    extern_depolama_sinifi();
    static_siniflandirma_sinifi();
    
    return 0;
}
