/*
 Name:Om Badsha Khokad
 Date:01/12/26
 Problem Statement:Accept N number from user and return product of all odd elements

 Input: N:6
        Elements:15 66 3 70 10 88

 Output:45       

*/
#include<stdio.h>
#include<stdlib.h>

int Product(int Arr[],int iLength)
{
  int iProduct=1;
  int iCnt=0;

  for(iCnt=0;iCnt<iLength;iCnt++)
  {
     if(Arr[iCnt]%2==1)
     {
        iProduct = iProduct*iCnt;
     }
     return iCnt;
  }
}
int main()
{
    int iSize = 0, iCnt = 0, iValue = 0, iRet = 0;
    int *p = NULL;

    printf("Enter number of elements: ");
    scanf("%d", &iSize);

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

    iRet = Product(p, iSize);

    printf("Product is %d",iRet);

    free(p);

    return EXIT_SUCCESS;
}