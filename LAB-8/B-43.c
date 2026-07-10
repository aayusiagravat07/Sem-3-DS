#include <stdio.h>
#include <stdlib.h>

struct node1
{
    int info;
    struct node1 *link;
};
struct node2
{
    int info;
    struct node2 *link;
};
struct node1 *first1 = NULL;
struct node2 *first2 = NULL;
//---------------------------------first node--------------------------------------------------------------

void insertatfirst(int x)
{
    struct node1 *new = (struct node1 *)malloc(sizeof(struct node1));
    new->link = first1;
    new->info = x;
    first1 = new;
    printf("%d", x);
    return;
}
void create()
{
    struct node1 *save = first1;
    while (save != NULL)
    {
        printf("%d -> ", save->info);
        save = save->link;
    }
    printf("\n");
}
//------------------------------second node---------------------------------------------------------//
void insert(int x)
{
    struct node2 *new = (struct node2 *)malloc(sizeof(struct node2));
    new->link = first2;
    new->info = x;
    first2 = new;
    printf("%d", x);
    return;
}
void display()
{
    struct node2 *save = first2;
    while (save != NULL)
    {
        printf("%d -> ", save->info);
        save = save->link;
    }
    printf("\n");
}
//-----------------------for checking -----------------------------------------------------
int check()
{
    struct node1 *p = first1;
    struct node2 *q = first2;

    while (p != NULL && q != NULL)
    {
        if (p->info != q->info)
            return 0;

        p = p->link;
        q = q->link;
    }

    if (p == NULL && q == NULL)
        return 1;

    // return 0;
}

int main()
{
    int x;
    int choice;
    insertatfirst(12);
    insertatfirst(13);
    insertatfirst(14);
    // do
    // {

    //     printf("enter the choice for first node:\n");
    //     scanf("%d", &choice);
    //     switch (choice)
    //     {
    //     case 1:
    //         printf("enter the number:");
    //         scanf("%d", &x);
            
    //         break;
    //     case 2:
    //         create();
    //         break;

    //     default:
    //         break;
    //     }
    // } while (choice != 2);

    // return 0;

    // printf("\n");
    //----------------------------------for second node----------------------------------------------------------
    int y;
    int num;
    do
    {
        printf("enter the choice for second node:\n");
        scanf("%d", &num);
        switch (num)
        {
        case 1:
            printf("enter the number:");
            scanf("%d", &y);
            insert(y);
            break;
        case 2:
            display();
            break;

        default:
            break;
        }
    } while (choice != 2);

    if (check())
        printf("Both linked lists are identical.\n");
    else
        printf("Both linked lists are not identical.\n");

    return 0;
}
