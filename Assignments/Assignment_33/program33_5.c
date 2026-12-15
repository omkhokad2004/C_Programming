/*
 Name:Om Badsha Khokad
 Date:11/12/26
 Problem Statement:Write a recursive program which display below pattern. 

 Input: 5

 Output: E D C B A

*/
#include<stdio.h>
#include<stdlib.h>

void Display(int iNo,char ch)
{
    static int iCnt=1;

    if(iCnt<=iNo)
    {
        printf("%c",ch);
        ch--;
        iCnt++;
        Display(iNo,ch);
    }
}
int main()
{
    int iValue=0;

    printf("Enter the Number");
    scanf("%d",&iValue);

    Display(iValue,'A'+iValue-1);

    return EXIT_SUCCESS;

}
