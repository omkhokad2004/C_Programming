/*
 Name:Om Badsha Khokad
 Date:11/12/26
 Problem Statement:Write a recursive program which display below pattern. 

 Input: 5

 Output: 5 4 3 2 1 

*/

#include<stdio.h>
#include<stdlib.h>

void Display()
{
   static int iCnt=5;
   
   if(iCnt>0)
   {
     printf("%d ",iCnt);
     iCnt--;
     Display();
   }

}

int main()
{
    Display(5);
    
    return EXIT_SUCCESS;
}