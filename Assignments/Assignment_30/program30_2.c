/*
    Name:Om Badsha Khokad
   Date:01/11/26
   Problem Statement:Accept N number from user and accept one another number as NO, return index of first occurance of that NO.
   Input: N : 7
          NO: 11
         Elements:85 66 11 80 93 88 90

   Output: 2

*/
#include<stdio.h>
#include<stdlib.h>

int Check(int Arr[], int iLength, int iNo)
{
    int iCnt = 0;

    for(iCnt = 0; iCnt < iLength; iCnt++)
    {
        if(Arr[iCnt] == iNo)
        {
            return iCnt;
        }
    }

    return -1;
}

int main()
{
    int iSize = 0, iCnt = 0, iValue = 0, iRet = 0;
    int *p = NULL;

    printf("Enter number of elements: ");
    scanf("%d", &iSize);

    printf("Enter number to search: ");
    scanf("%d", &iValue);

    p = (int*)malloc(iSize * sizeof(int));

    if(p == NULL)
    {
        printf("Unable to allocate memory");
        return -1;
    }

    printf("Enter elements: ");

    for(iCnt = 0; iCnt < iSize; iCnt++)
    {
        printf("Enter element %d: ", iCnt + 1);
        scanf("%d", &p[iCnt]);
    }

    iRet = Check(p, iSize, iValue);

    if(iRet != -1)
    {
        printf("First occurrence is at index: %d", iRet);
    }
    else
    {
        printf("Number is not present");
    }

    free(p);

    return 0;
}