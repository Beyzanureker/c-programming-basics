
#include <stdio.h>
 
int  x=10; 

int main()
{
    int x =10, y =20;
    {
       printf ("x=%d, y=%d\n",x,y);
       x++;
       {
            int y = 40;
            y++;
            x++;
            
            printf("x = %d, y=%d\n", x,y);
       }
       
       printf ("x=%d",x++);
    }
    
    return 0;
}
