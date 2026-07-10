#include"stdio.h"
void main(){
    /* WAP to find the largest element in the array using Pointer. */
    int n;
    printf("enter the size of array:");
    scanf("%d",&n);
    int arr[n];
    int *p = &arr[0];
    int *max = &arr[0];
    int sum =0;
    for (int i = 0; i < n; i++)
    {
       printf("enter the array element:");
       scanf("%d",(p+i));
       if (*(max) < *(p+i))
      {
        *(max) = *(p+i);
      }
    }
    printf("largest from the array:%d",*(max));
}   
