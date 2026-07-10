#include"stdio.h"
void main(){
    /* WAP to get and print the array elements using Pointer.*/
    int n;
    printf("enter the size of array:");
    scanf("%d",&n);
    int arr[n];
    int *p = arr;
    for (int i = 0; i < n; i++)
    {
       printf("enter the array element:");
       scanf("%d",p+i);
    }
    for (int i = 0; i < n; i++)
    {
        printf(" %d",*(p+i));
    }
    
    
}