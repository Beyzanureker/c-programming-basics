#include <stdio.h>
#define MAX 100
void selectionsort (int arr[], int size)
{
  int i,j;
  int minimumindex;
   for (i=0;i<size;i++)
      {
          minimumindex=i;
          for(j=i; j<size;j++)
          {
              if (arr[j]>arr[minimumindex])
              {
              minimumindex=j;
              }
          }
          int temp=arr[i];
          arr[i]=arr[minimumindex];
          arr[minimumindex]=temp;
      }   
}
int main()
{
    int array[MAX],size;
    int i;
    printf("kac elemanli :");
    scanf("%d",&size);
    for  (i=0;i<size;i++)
    {
        scanf("%d",&array[i]);
        
    }
    selectionsort(array,size);
    for(i=0;i<size;i++)
    {
        printf("%d\n",array[i]);
    }
    
    return 0;
    
}