/*
   Name-Om Badsha Khokad
   Date-23/12/2026
   Problem Statement- Write a program which display all element which are prime from singly linear linked list. 
   
    Input Linked List- |11|-> |20|-> |17|-> |41|->|22|->|89|           

    Output-11  17  41  89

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

void DisplayPrime(PNODE first)
{
    int iCnt = 0;
    int iNo = 0;
    bool bFlag = false;

    while(first != NULL)
    {
        iNo = first->data;
        bFlag = true;

        if(iNo < 2)
        {
            bFlag = false;
        }

        for(iCnt = 2; iCnt <= iNo/2; iCnt++)
        {
            if(iNo % iCnt == 0)
            {
                bFlag = false;
                break;
            }
        }

        if(bFlag == true)
        {
            printf("%d\t",iNo);
        }

        first = first->next;
    }
}

int main()
{
    PNODE head=NULL;
    int iRet=0;

    InsertFirst(&head,89);
    InsertFirst(&head,22);
    InsertFirst(&head,41);
    InsertFirst(&head,17);
    InsertFirst(&head,20);
    InsertFirst(&head,11);

    Display(head);

    DisplayPrime(head);

   
    return EXIT_SUCCESS;
}
