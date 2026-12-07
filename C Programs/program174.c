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
float Averagedigits(int iTotal,int iFrequency)
{
   float fAns=0.0f;

  fAns= (float)iTotal/(float)iFrequency;   
}
int main()
{
    int iValue=0;
    float fAvg=0.0f;
   int iSum=0;
   int  iCount=0;

    printf("Enter the no: \n");
    scanf("%d",&iValue);

    iSum=Sumdigits(iValue);
    iCount= Countdigits(iValue);

    fAvg= Averagedigits(iSum,iCount);
     printf("No. of digits : %d\n",iCount);
    printf("Average is :  %.2f\n",fAvg);
   printf("Summmation is : %d\n",iSum);
    return EXIT_SUCCESS;
}