/*Write a program to delete a number from an array that is already sorted in an 
ascending order.*/
#include"stdio.h"
void main(){
   int size,n,i;

    printf("enter the size for array:");
    scanf("%d",&size);

    int arr[size];
    
    printf("<-- enter sorted array element -->\n");
    for(i=0; i<size; i++){
        printf("enter the array element:");
        scanf("%d",&arr[i]);
    }
    
    printf("befor:");
    for(i=0; i<size; i++){
        printf("%d ",arr[i]);
    }

    printf("\n");
    printf("Enter the value of number:");
    scanf("%d", &n);

    for(i=0; i<size; i++){
        if(arr[i]==n){
            arr[i]=arr[i+1];
        }
    }
    size--;

    printf("after:");
    for(i=0; i<size; i++){
        printf("%d ",arr[i]);
    }
 
}