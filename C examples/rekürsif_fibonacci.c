#include <stdio.h>

int fibonacci(int n);

int main(void)
{
long i, n;

printf("fibonacci dizisini istediğiniz sayi :");
scanf("%d", &n);

for (i = 1; i <= n ; i++)
{
printf("sayi %d: %d\n", i, fibonacci(i));
}
return 0;
}

int fibonacci(int n)
{
if (n == 0 || n == 1)
return n;

else
return fibonacci(n - 1) + fibonacci(n - 2);

}
