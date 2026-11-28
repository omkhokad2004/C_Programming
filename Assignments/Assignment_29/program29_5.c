/*
   Name:Om Badsha Khokad
   Date:28/11/26
   Problem Statement:Accept N number from user and accept one another number as NO, return frequency of NO form it.
   
   Input: N : 7
          NO: 11
         Elements:85 66 11 80 93 88 90

   Output: 1


*/
#include<stdio.h>
#include<stdlib.h>

int Frequency(int Arr[],int iLength,int iNo)
{
    int iCnt=0;
  int iCount=0;
    for(iCnt=0;iCnt<iLength;iCnt++)
    {
        if(Arr[iCnt]==iNo)
        {
            iCount++;
        }
    }
     return iCount;
}
int main()
{
    int iSize = 0, iCnt = 0;
    int *p = NULL,iValue=0;
    int iRet=0;

    printf("Enter the number of elements: ");
    scanf("%d", &iSize);
    
    printf("Enter the number");
    scanf("%d",&iValue);

    p = (int*)malloc(iSize * sizeof(int));

    if(p == NULL)
    {
        printf("Unable to allocate memory");
        return -1;
    }

    printf("Enter %d elements:\n", iSize);

    for(iCnt = 0; iCnt < iSize; iCnt++)
    {
        printf("Enter element %d: ", iCnt + 1);
        scanf("%d", &p[iCnt]);
    }

  
    iRet=Frequency(p, iSize,iValue);
    printf("Frequency is :%d\n",iRet);
    free(p);

    return EXIT_SUCCESS;
}