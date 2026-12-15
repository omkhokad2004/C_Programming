/*
 Name:Om Badsha Khokad
 Date:11/12/26
 Problem Statement:Write a recursive program which display below pattern. 

 Input: 5

 Output: * * * * * 

*/
#include<stdio.h>
#include<stdlib.h>

void Display(int iNo)
{
    static int iCnt=1;

    if(iCnt<=iNo)
    {
        printf("* ",iCnt);
        iCnt++;
        Display(iNo);
    }
}
int main()
{
    int iValue=0;

    printf("Enter the no.");
    scanf("%d",&iValue);

    Display(iValue);

    return EXIT_SUCCESS;
}