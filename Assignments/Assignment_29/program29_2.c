/*
   Name:Om Badsha Khokad
   Date:28/11/26
   Problem Statement:Accept N number from user and return the difference between frequency of even numbers and odd numbers.
   
   Input: N : 7
         Elements:85 66 3 80 93 88 90

   Output: 1 (4-3)
  

*/

#include<stdio.h>
#include<stdlib.h>

int CountEven(int Arr[], int iLength)
{
    int iCnt = 0;
    int iEvenCount=0,iOddCount=0;
    for(iCnt = 0; iCnt < iLength; iCnt++)
    {
        if(Arr[iCnt] % 2 == 0)
        {
           iEvenCount++;
        }
        else
        {
           iOddCount++;
        }
    }
    return iEvenCount-iOddCount;
}

int main()
{
    int iSize = 0, iCnt = 0;
    int *p = NULL;
    int iRet=0;

    printf("Enter the number of elements: ");
    scanf("%d", &iSize);

    if(iSize <= 0)
    {
        printf("Invalid size");
        return -1;
    }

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

  
    iRet=CountEven(p, iSize);
    printf("Result is :%d\n",iRet);
    free(p);

    return EXIT_SUCCESS;
}