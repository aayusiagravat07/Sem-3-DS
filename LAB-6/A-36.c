#include"stdio.h"
void main(){
    /*WAP to calculate the sum of n numbers using Pointer. */
    int n;
    printf("enter the size of array:");
    scanf("%d",&n);
    int arr[n];
    int *p = arr[0];
    int sum = 0;
    for (int i = 0; i < n; i++)
    {
       printf("enter the array element:");
       scanf("%d",p+i);
    }
     for (int i = 0; i < n; i++)
    {
     sum += *(p+i);   
    }
    printf("total of n numbers:%d",sum);
}