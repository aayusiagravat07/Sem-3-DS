/* Write a program to delete duplicate numbers from an array.*/
#include"stdio.h"
void main(){
    int n;
    printf("enter the size of array : ");
    scanf("%d",&n);
    int arr[n];
    for (int i = 0; i < n; i++)
    {
      printf("enter the array elment:");
      scanf("%d",&arr[i]);
    }
    for (int i = 0; i < n; i++)
    {
        for (int j = i+1 ; j < n; j++)
        {
           if (arr[i]==arr[j])
           {
            for (int k = j; k < n; k++)
            {
                arr[k] = arr[k+1];\
                n--;
            }
            
           }
           
        }
        
    }
    
    for (int i = 0; i < n; i++)
    {
      printf("%d",arr[i]);
}
}
