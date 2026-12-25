/*
   Name-Om Badsha Khokad
   Date-23/12/2026
   Problem Statement- Write a program which display all element which are perfect  from singly linear linked list. 
   
    Input Linked List- |11|-> |28|-> |17|-> |41|->|6|->|89|           

    Output-6  28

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

int DisplayPerfect(PNODE first)
{
    int iSum=0,iCnt=0,iNo=0;
    PNODE temp=NULL;

    temp=first;

    while(temp!=NULL)
    {
        iNo=temp->data;
        iSum=0;
        for(iCnt=1;iCnt<iNo;iCnt++)
        {
            if(iNo%iCnt==0)
            {
                iSum=iSum+iCnt;
            }

        }
        if(iSum==iNo)
        {
            printf("%d\t",iNo);
        }

    temp=temp->next;
    }
}

int main()
{
    PNODE head=NULL;
    int iRet=0;

    InsertFirst(&head,11);
    InsertFirst(&head,28);
    InsertFirst(&head,17);
    InsertFirst(&head,41);
    InsertFirst(&head,6);
    InsertFirst(&head,89);

    Display(head);

    iRet=DisplayPerfect(head);

   
    return EXIT_SUCCESS;
}
