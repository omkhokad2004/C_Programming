#include<stdio.h>
#include<stdlib.h>

void Evendigits(int iNo)
{
   int iDigit=0;
   if(iNo < 0)
   {
      iNo = -iNo;
   }
   while(iNo !=0)
   {
       iDigit=iNo % 10;
       if((iDigit %2) ==0)
       {
           printf("%d\n",iDigit);
       }
      
       iNo= iNo/10;
   }    
   
}
int main()
{
    int iValue=0;

    printf("Enter the no: \n");
    scanf("%d",&iValue);

    Evendigits(iValue);
    return EXIT_SUCCESS;
}