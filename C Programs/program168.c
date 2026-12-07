#include<stdio.h>
#include<stdlib.h>

int Avgdigits(int iNo)
{
  float fDigit=0;
   float fAvg=0;
   float fCount=0;
   float fSum=0;

   while ((iNo !=0)==0)

   {
       fDigit=iNo % 10;
       iNo= iNo/10;
       fCount++;
       fSum = iNo /10;
   }
   
 return fAvg;
}
int main()
{
    int iValue=0;
    float fRet=0.0f;

    printf("Enter the no: \n");
    scanf("%d",&iValue);
   
    printf("Average is :  %d\n",fRet);
   fRet= Avgdigits(iValue);
    return EXIT_SUCCESS;
}