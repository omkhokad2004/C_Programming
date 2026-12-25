/*
   Name-Om Badsha Khokad
   Date-23/12/2026
   Problem Statement- Write a program which finds the smallest element of all element from singly linear linked list. 
   
    Input Linked List- |  10  |-> |  20  |-> | 30  |-> | 40 |->NULL           

    Output-10

*/



#include<stdio.h>
#include<stdlib.h>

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

int SmallestElement(PNODE first)
{
    int iSmall=0;

    while (first!=NULL)
    {
       if(first->data <iSmall)
       {
         iSmall = first->data;
         
       }
       first=first->next;
    }
return iSmall;
}

int main()
{
    PNODE head=NULL;
    int iRet=0;

    InsertFirst(&head,40);
    InsertFirst(&head,30);
    InsertFirst(&head,20);
    InsertFirst(&head,10);

    Display(head);

    iRet=SmallestElement(head);

    printf("Smallest Element is: %d\n",iRet);
 
    return EXIT_SUCCESS;
}
