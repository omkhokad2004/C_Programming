/*
 Name:Om Badsha Khokad
 Date:11/12/26
 Problem Statement:Write a recursive program which accept number from user and return summation of its digits.
  
 Input: 5

 Output: 1 2 3 4 5

*/

#include<stdio.h>
#include<stdlib.h>

int Sum(int iNo)
{
    static int iSum = 0;

    if(iNo != 0)
    {
        iSum = iSum + (iNo % 10);
        iNo = iNo / 10;

        Sum(iNo);
    }

    return iSum;
}

int main ()
{
  int iValue=0,iRet=0;

  printf("Enter number");
  scanf("%d",&iValue);

  iRet=Sum(iValue);

  printf("%d",iRet);

    return EXIT_SUCCESS;
}