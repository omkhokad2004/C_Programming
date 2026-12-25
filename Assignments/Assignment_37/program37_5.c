/*
   Name-Om Badsha Khokad
   Date-23/12/2026
   Problem Statement- Write a program which display addition of all digits of element from singly linear linked list. 
   
    Input Linked List- |110|-> |230|-> |20|-> |240|->|640|           

    Output-2 5 2 6 10

*/

#include<stdio.h>
#include<stdlib.h>
#include<stdbool.h>
struct node
{
    int data;
    struct node *next;
};

typedef struct node NODE;
typedef struct node *PNODE;
typedef struct node **PPNODE;

void InsertFirst(PPNODE first,int iNo)
{
    PNODE newn=NULL;

    newn=(PNODE)malloc(sizeof(NODE));

    newn->data=iNo;
    newn->next=NULL;

    if(*first==NULL)
    {
        *first=newn;
    }
    else
    {
        newn->next=*first;
        *first=newn;
    }
}

void Display(PNODE first)
{
    while(first!=NULL)
    {
        printf("| %d |-> ",first->data);
        first=first->next;
    }
    printf("NULL\n");
}

int SumDigits(PNODE first)
{
   int iSum = 0;
   int iNo = 0;

   if(first==NULL)
   {
        return -1;
   }
    while(first!=NULL)
    {
          iNo = first->data;
          while(iNo != 0)
          {
                iSum = iSum + (iNo % 10);
                iNo = iNo / 10;
          }
          first = first->next;
    }
    return iSum;
}
            
int main()
{
    PNODE head=NULL;
    int iRet=0;

   
    InsertFirst(&head,640);
    InsertFirst(&head,240);
    InsertFirst(&head,20);
    InsertFirst(&head,230);
    InsertFirst(&head,110);

    Display(head);

    iRet=SumDigits(head);
    printf("Sum of digits is: %d\n", iRet);


   
    return EXIT_SUCCESS;
}
