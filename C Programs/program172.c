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

int Sumdigits(int iNo)
{
   int iDigit=0;
   int iSum=0;

   if(iNo < 0)
   {
      iNo = -iNo;
   }
   while(iNo !=0)
   {
       iDigit=iNo % 10;
      iSum = iSum + iDigit;
      
       iNo= iNo/10; 
   }    
   return iSum;
}


int Avgdigits(int iNo)
{
  int iDigit=0,iSum=0, iCount=0 , 
   fAvg=0.0f;

  if(iNo <0)
  {
    iNo=-iNo;
  }
  
  iSum=Sumdigits(iNo);
  iCount= Countdigits(iNo);

  fAvg=(float)iSum/(float)iDigit;  

  return fAvg;
}
int main()
{
    int iValue=0;
    float fRet=0.0f;

    printf("Enter the no: \n");
    scanf("%d",&iValue);

   fRet= Avgdigits(iValue);
    printf("Average is :  %.2f\n",fRet);
  
    return EXIT_SUCCESS;
}