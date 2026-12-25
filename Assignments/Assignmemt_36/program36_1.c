/*
   Name-Om Badsha Khokad
   Date-23/12/2026
   Problem Statement- Write a programwhich search first occurence of particular element from singly linear linked list.
                      Function Should return postion at which element is found.
   
    Input Linked List- |  10  |-> |  20  |-> | 30  |-> | 40   |->  | 50   |-> | 60   |->  |  70 |-                   
    Input element - 30

    Output-3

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

int SearchFirstOcc(PNODE first,int iNo)
{
    int iPos=1;

    while(first!=NULL)
    {
        if(first->data==iNo)
        {
            return iPos;
        }

        first=first->next;
        iPos++;
    }

    return -1;
}

int main()
{
    PNODE head=NULL;
    int iRet=0;

    InsertFirst(&head,70);
    InsertFirst(&head,60);
    InsertFirst(&head,40);
    InsertFirst(&head,30);
    InsertFirst(&head,20);
    InsertFirst(&head,10);

    Display(head);

    iRet=SearchFirstOcc(head,30);

    if(iRet!=-1)
    {
        printf("Element is found at position : %d\n",iRet);
    }
    else
    {
        printf("Element is not found\n");
    }

    return EXIT_SUCCESS;
}
