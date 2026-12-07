#include<stdio.h>
#include<stdlib.h>

int Avgdigits(int iNo)
{
  int iDigit=0,iSum=0, iCount=0 , 
  float fAvg=0.0f;

  if(iNo <0)
  {
    iNo=-iNo;
  }
  while(iNo !=0)
  {
    iDigit= iNo % 10;
    iSum= iSum + iDigit;
    iCount++;
    iNo = iNo/10;

  }
  fAvg=iSum/iCount;   // need of typecasting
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