/*
   Name:Om Badsha Khokad
   Date:01/11/26
   Problem Statement:Accept N number from user and accept Range,display all elements from that range.
   Input: N:6
          Start: 11
          End:88
          Elements:85 66 11 80 93 88 

   Output: 11 80 93 88

*/
#include<stdio.h>
#include<stdlib.h>

void Range(int Arr[],int iLength,int iStart,int iEnd)
{
    int iCnt=0;

    for(iCnt=0;iCnt<iLength;iCnt++)
    {
        if(Arr[iCnt]>=iStart && Arr[iCnt]<=iEnd)
        {
            printf("%d\t",Arr[iCnt]);
        }
        
    }
}
int main()
{

  int iSize=0,iRet=0,iCnt=0,iValue1=0,iValue2=0;
  int *p=NULL;

  printf("Enter number of elements");
  scanf("%d",&iSize);

  printf("Enter the Starting point:");
  scanf("%d",&iValue1);

  printf("Enter the Ending point");
  scanf("%d",&iValue2);

  p=(int *)malloc(iSize*sizeof(int));

  if(p==NULL)
  {
    printf("Unable to allocate memeory");
    return -1;
  }
  printf("Enter%d elements",iSize);

  for(iCnt=0;iCnt<iSize;iCnt++)
  {
    printf("Enter elements:%d",iCnt+1);
    scanf("%d",&p[iCnt]);
  }

  Range(p,iSize,iValue1,iValue2);

  free(p);

    return EXIT_SUCCESS;
}