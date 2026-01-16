#include <stdio.h>

int faktoriyel(int n);

int main(void)
{
int i;
for (i = 0; i <= 10; i++)
{
printf("%d! = %d\n", i, faktoriyel(i));
}
return 0;
}

int faktoriyel(int n)
{
if (n <= 1)
return 1;

else
return (n*faktoriyel(n - 1));

}
