/*
   Name-Om Badsha Khokad
   Date-23/12/2026
   Problem Statement- Write a program which reverse each element from singly linear linked list. 
   
    Input Linked List- |110|-> |23|-> |20|-> |240|->|640|           

    Output-|11|->|32|->|02|->|042|->|046|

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

void Reverse(PNODE first)
{
   int iDigit = 0;
    int iRev = 0;

    while(first!=NULL)
     {
          int iNo = first->data;
          iRev = 0;
    
          while(iNo != 0)
          {
                iDigit = iNo % 10;
                iRev = (iRev * 10) + iDigit;
                iNo = iNo / 10;
          }
    
          printf("| %d |-> ", iRev);
          first = first->next;
     }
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

    Reverse(head);
    printf("Reversed elements are: \n");

    return EXIT_SUCCESS;
}
