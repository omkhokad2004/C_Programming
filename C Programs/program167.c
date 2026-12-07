#include<stdio.h>
#include<stdlib.h>

int Countdigits(int iNo)
{
   int iDigit=0;
   int iCount=0;
   if(iNo < 0)
   {
      iNo = -iNo;
   }
   while(iNo !=0)
   {
       iDigit=iNo % 10;
      iCount++;
       iNo= iNo/10;
       
   }    
   return iCount;
}
int main()
{
    int iValue=0;
    int iRet=0;

    printf("Enter the no: \n");
    scanf("%d",&iValue);
   
    printf("Count is :  %d\n",iValue);
   iRet= Countdigits(iValue);
    return EXIT_SUCCESS;
}