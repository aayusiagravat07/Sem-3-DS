#include <stdio.h>
#include <stdlib.h>
struct node
{
  int info;
  struct node *link;
};
struct node *first = NULL;
//-------------------------------INSERT AT FIRST--------------------------------------------
void insertatfirst(int x)
{
  struct node *new = (struct node *)malloc(sizeof(struct node));
  new->info = x;
  new->link = NULL;
  new->link = first;
  first = new;
}
//-------------------------------INSERT AT LAST--------------------------------------------
void insertatlast(int x)
{
  struct node *new = (struct node *)malloc(sizeof(struct node));
  new->info = x;
  new->link = NULL;
  struct node *save = first;
  if (first == NULL)
  {
    new->link = first;
    first = new;
    printf("%d ", first);
    return;
  }
  else
  {
    while (save->link != NULL)
    {
      save = save->link;
    }
    save->link = new;
    printf("%d ", save->info);
    // printf("last element:%d", x);
  }
} 
//------------------------------DELETE FROM FIRST--------------------------------------------
void deletefromfirst()
{

  if (first == NULL)
  {
    printf("underflow\n");
  }
  struct node *save = first;
  first = save->link;
  free(save);
  return;
}
//-------------------------------DELETE FROM LAST--------------------------------------------
void deletefromlast()
{

  struct node *save = first, *pred = NULL;
  if (first == NULL)
  {
    printf("underflow\n");
  }
  else
  {
    while (save->link != NULL)
    {
      pred = save;
      save = save->link;
    }

    free(save);
    pred->link = NULL;
  }
}
//-------------------------------------DELETE SPECIFIC----------------------------------------------------------
void deletespecific(int x)
{
  struct node *save = first, *pred = NULL;
  if (first == NULL)
  {
    printf("underflow\n");
  }
  else
  {
    (first == x)
    {
      deletefromfirst();
    }
    else if (save->info == x)
    {
    }
  }
}

//-------------------------------------------COUNTER--------------------------------------------------
void counter()
{
  int count = 0;
  struct node *save = first;
  while (save != NULL)
  {
    count++;
    save = save->link;
  }
  printf("%d\n", count);
}
void display()
{
  struct node *save = first;
  while (save != NULL)
  {
    printf("%d -> ", save->info);
    save = save->link;
  }
  printf("\n");
}

int main()
{
  int choice;
  int x;
  do
  {
    printf("----------your choices------------\n");
    printf("1.insert at first\n");
    printf("2.insert at last\n");
    printf("3.Delete from first\n");
    printf("4.Delete from  last\n");
    printf("5.Delete from specific\n");
    printf("6.Display\n");
    printf("7.count of node\n");
    printf("8.Invalid Choise\n");

    printf("enter the choice:");
    scanf("%d", &choice);
    switch (choice)
    {
    case 1:
      printf("enter the number:");
      scanf("%d", &x);
      insertatfirst(x);
      break;
    case 2:
      printf("enter the number:");
      scanf("%d", &x);
      insertatlast(x);
      break;
    case 3:
      deletefromfirst();
      break;
    case 4:
      deletefromlast();
      break;
    case 5:
      deletespecific(x);
      break;

    case 6:
      display();
      break;

    case 7:
      counter();
      break;
    default:
      printf("invalid");
      return 0;
      break;
    }

  } while (choice != 6);

  return 0;
}