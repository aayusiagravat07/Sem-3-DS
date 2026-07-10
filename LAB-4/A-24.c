// Write a program to insert a number at a given location in an array.
#include"stdio.h"
void main(){
    int n;
    printf("enter the size of array : ");
    scanf("%d",&n);
    int arr[n];
    int loc,num;
    for (int i = 0; i < n; i++)
    {
      printf("enter the array elment:");
      scanf("%d",&arr[i]);
    }
    printf("enter the location:");
    scanf("%d",&loc);
    printf("enter the number :");
    scanf("%d",&num);
    for (int i = n; i >= loc ; i--)
    {
       arr[i+1]=arr[i];
       arr[i]=num;
    }
    for (int i = 0; i < n; i++)
    {
      printf("%d",arr[i]);
}
}