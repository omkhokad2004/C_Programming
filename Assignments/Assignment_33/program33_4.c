/*
 Name:Om Badsha Khokad
 Date:11/12/26
 Problem Statement:Write a recursive program which display below pattern. 

 Input: 5

 Output: 1 2 3 4 5

*/
#include<stdio.h>
#include<stdlib.h>

void Display(int iNo,char ch)
{
    static int iCnt=1;

    if(iCnt<=iNo)
    {
        printf("%c",ch);
        iCnt++;
        ch++;
        Display(iNo,ch);
    }

}
int main()
{
    int iValue=0;

    printf("Enter the no.");
    scanf("%d",&iValue);

    Display(iValue,'A');

    return EXIT_SUCCESS;
}