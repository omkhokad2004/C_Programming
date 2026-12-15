/*
 Name:Om Badsha Khokad
 Date:11/12/26
 Problem Statement:Write a recursive program which accept number from user and display below pattern.
  
 Input: 5

 Output: 5 * 4 * 3 * 2 * 1 *

*/
#include<stdio.h>
#include<stdlib.h>

void Display(int iNo)
{
    int iCnt=0;
 
    if(iCnt>=1)
    {
        printf("%d *",iCnt);
        iCnt--;
        Display(iNo);
    }
}

int main()
{
    int iValue=0;

    printf("Enter the no.\n");
    scanf("%d",&iValue);

    Display(iValue);

    return EXIT_SUCCESS;
}
