/*
   Name-Om Badsha Khokad
   Date-23/12/2026
   Problem Statement- Write a program which display smallest digits of all digits of all element from singly linear linked list. 
   
    Input Linked List- |11|-> |20|-> |32|-> |41|         

    Output-1 0 2 1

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

void DisplaySmallestDigit(PNODE first)
{
    int iDigit = 0;
    int iSmallest = 9;
    int iTemp = 0;

    while(first!=NULL)
    {
        iTemp = first->data;
        iSmallest = 9;

        while(iTemp!=0)
        {
            iDigit = iTemp % 10;
            if(iDigit < iSmallest)
            {
                iSmallest = iDigit;
            }
            iTemp = iTemp / 10;
        }

        printf("%d\t", iSmallest);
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

    DisplaySmallestDigit(head);
    printf("Smallest digits are: \n");

    return EXIT_SUCCESS;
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

    DisplaySmallestDigit(head);
    printf("Smallest digits are: \n");

    return EXIT_SUCCESS;
}
