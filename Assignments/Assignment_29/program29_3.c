/*
   Name:Om Badsha Khokad
   Date:28/11/26
   Problem Statement:Accept N number from user and check whether that number contains 11 in it or not.

   Input: N : 7
         Elements:85 66 11 80 93 88 90

   Output: 11 is present
  

*/
#include<stdio.h>
#include<stdlib.h>
#include<stdbool.h>
#define TRUE 1
#define FALSE 0

typedef int BOOL;
BOOL Check (int Arr[],int iLength)
{
    int iCnt=0;
    int iCount=0;
    for(iCnt=0;iCnt<iLength;iCnt++)
    {
        if(Arr[iCnt]==11)
        {
            iCount++;
        }

    }
    if(iCount==0)
    {
        return false;
    }
}
int main()
{
   int iSize=0,iRet=0,iCnt=0;
   int *p=NULL,iLength=0;
   BOOL bRet=FALSE;
   
   printf("Enter number of elements");
   scanf("%d",&iSize);

   p= (int *)malloc (iSize * sizeof(int));

   if(p==NULL)
   {
      printf("Unable to allocate memeory");
   }
   printf("Enter %d elements",iLength);

   for(iCnt=0;iCnt<iLength;iCnt++)
   {
    printf("Enter elements : %d",iCnt+1);
    scanf("%d",&p[iCnt]);
   }

   bRet=Check(p,iSize);

   if(bRet==TRUE)
   {
    printf("11 is present");
   }
   else
   {
      printf("11 is absent");
   }
   free(p);
   return EXIT_SUCCESS;
}