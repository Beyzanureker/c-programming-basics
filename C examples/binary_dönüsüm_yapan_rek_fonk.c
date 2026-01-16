#include <stdio.h>

void decimalToBinary(int n);

int main() 
{
    int number;
    
    printf("Bir sayı giriniz: ");
    scanf("%d", &number);

    
    if (number == 0) 
    {
        printf("0");
    } else
    {
        decimalToBinary(number);
    }

    printf("\n");

    return 0;
}

void decimalToBinary(int n)
{
  if (n == 0)
    {
      return;
    }
    decimalToBinary(n / 2);
    
    printf("%d", n % 2);
}

