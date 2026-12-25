/*
   Name-Om Badsha Khokad
   Date-23/12/2026
   Problem Statement- Write a program which display all pallindrome element from singly linear linked list. 
   
    Input Linked List- |11|-> |28|-> |17|-> |414|->|6|->|89|           

    Output-11  6   414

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

void DisplayPallindrome(PNODE first)
{
    int iDigit = 0;
    int iRev = 0;
    int iTemp = 0;

    while(first!=NULL)
    {
        iTemp = first->data;
        iRev = 0;

        while(iTemp!=0)
        {
            iDigit = iTemp % 10;
            iRev = (iRev * 10) + iDigit;
            iTemp = iTemp / 10;
        }

        if(iRev == first->data)
        {
            printf("%d\t", first->data);
        }

        first=first->next;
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

    DisplayPallindrome(head);
    printf("Pallindrome elements are: \n");

    return EXIT_SUCCESS;
}
