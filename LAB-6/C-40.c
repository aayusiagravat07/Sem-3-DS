struct student
{
    int roll_no;
    char name[50];
    char branch[50];
    int batch_no;
};

#include"stdio.h"
#include"stdlib.h"
#include"string.h"
void main(){
    /* WAP to define a C structure named Student (roll_no, name, branch and 
batch_no) and also to access the structure members using Pointer.*/
struct student *s = (struct student *)malloc(sizeof(struct student));
printf("enter the roll no:");
scanf("%d",&(s->roll_no));
printf("enter the name:");
scanf("%s",&(s->name));
printf("enter the branch:");
scanf("%s",&(s->branch));
printf("enter the batch_no:");
scanf("%d",&(s->batch_no));
printf("------------printing details-------------\n");
printf("roll no:%d\n",(s->roll_no));
printf("name:%s\n",(s->name));
printf("branch:%s\n",(s->branch));
printf("batch no:%d",(s->batch_no));

}