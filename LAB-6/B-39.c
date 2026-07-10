#include"stdio.h"
#include"string.h"
void main(){
    /*WAP to check whether the string is Palindrome or not using Pointer.*/
    int n ;
    printf("enter the string size:");
    scanf("%d",&n);
    char a[n];
    char *p = a;
    int *s = a[0];
    int *e = a[n-1];
for (int i = 0; i < n; i++){
  printf("enter the string:");
  scanf("%S",a[i]);
}
    
    for (int i = 0; i < n; i++)
    {
      if(*(s)==*(e)){
        s++;
        e--;
      }
    }
    printf("string is palindrom");
    
}