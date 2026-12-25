/*
   Name-Om Badsha Khokad
   Date-23/12/2026
   Problem Statement- Write a program which returns addition of all even element from singly linear linked list. 
   
    Input Linked List- |11|-> |20|-> |32|-> |41|-           

    Output-52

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

int SecMaximum(PNODE first)
{
   int iMax=0;
   int isecmax=0;

   if(first==NULL)
   {
        return -1;
   }
    while(first!=NULL)
    {
          if(first->data>iMax)
          {
                isecmax=iMax;
                iMax=first->data;
          }
          else if((first->data>isecmax)&&(first->data<iMax))
          {
                isecmax=first->data;
          }
          first=first->next;
    }



    
}

int main()
{
    PNODE head=NULL;
    int iRet=0;

   
    InsertFirst(&head,41);
    InsertFirst(&head,32);
    InsertFirst(&head,20);
    InsertFirst(&head,11);

    Display(head);

    iRet=SecMaximum(head);
    printf("Second maximum element is: %d\n", iRet);


   
    return EXIT_SUCCESS;
}
