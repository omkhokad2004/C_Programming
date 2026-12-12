/*
 Name:Om Badsha Khokad
 Date:11/12/26
 Problem Statement:Write a recursive program which display below pattern. 

 Input: 5

 Output:1 2 3 4 5

*/

#include<stdio.h>
#include<stdlib.h>

void Display()
{
   static int iCnt=1;
   
   if(iCnt<=5)
   {
     printf("%d ",iCnt);
     iCnt++;
     Display();
   }

}

int main()
{
    Display(5);
    
    return EXIT_SUCCESS;
}