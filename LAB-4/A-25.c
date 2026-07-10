//. Write a program to delete a number from a given location in an array.
#include"stdio.h"
void main(){
    int n;
    printf("enter the size of array : ");
    scanf("%d",&n);
    int arr[n];
    int loc;
    for (int i = 0; i < n; i++)
    {
      printf("enter the array elment:");
      scanf("%d",&arr[i]);
    }
    printf("enter the location:");
    scanf("%d",&loc);
   
    for (int i = loc; i < n ; i++)
    {
      arr[i] = arr[i+1];
      n--;
       
    }
    for (int i = 0; i < n; i++)
    {
      printf("%d",arr[i]);
}
}