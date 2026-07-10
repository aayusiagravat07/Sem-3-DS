#include"stdio.h"
void main(){
   int n;
   printf("enter the size of array:");
   scanf("%d",&n);
   int arr[n];
   int *p = arr;
   int min,temp=0;
   for (int i = 0; i < n; i++)
   {
   printf("enter the array element:");
   scanf("%d",(p+i));
   }
   for (int  i = 0; i < n; i++)
   {
     if (*(p+i) > *(p+i+1))
     {
        temp = *(p+i+1);
        *(p+i+1) = *(p+i);
        *(p+i) = temp;

     }
   }
   for (int  i = 0; i < n; i++)
   {
    printf(" %d ",*(p+i));
   }

}
