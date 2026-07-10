#include"stdio.h"
#include"stdlib.h"
void main(){
    /* WAP to allocate and de-allocate memory for int, char and float variable at 
runtime. */
int *a = (int *)malloc(sizeof(int));
char *b = (char *)malloc(sizeof(char));
float *c = (float *)malloc(sizeof(float));
printf("enter the integer value:");
scanf("%d",&a);
printf("enter the character:");
scanf("%c",&b);
printf("enter the float value:");
scanf("%2f",&c);
printf("integer = %d",*a);
printf("charater= %c",*b);
printf("float = %2f",*c);

free(a);
free(b);
free(c);
}