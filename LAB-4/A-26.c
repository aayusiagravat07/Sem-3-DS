/*. Write a program to insert a number in an array that is already sorted in an 
ascending order. */
#include"stdio.h"
void main(){
    int n;
    printf("enter the size of array : ");
    scanf("%d",&n);
    int arr[n];
    int num;
    for (int i = 0; i < n; i++)
    {
      printf("enter the sorted array elment:");
      scanf("%d",&arr[i]);
    }
    printf("enter the number:");
    scanf("%d",&num);
    for (int i = 0; i < n; i++)
    {
     while(arr[i]>num){
      arr[i+1]=arr[i];
      i--;
    }

    }
    for (int i = 0; i < n; i++)
    {
      printf("%d",arr[i]);
}
}