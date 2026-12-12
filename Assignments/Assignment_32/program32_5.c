 /*
 Name:Om Badsha Khokad
 Date:11/12/26
 Problem Statement:Write a recursive program which display below pattern. 

 Input: 5

 Output: E D C B A

*/
#include<stdio.h>
#include<stdlib.h>

void Display(char ch)
{
    if(ch>='A')
    {
        printf("%c",ch);
        ch--;
        Display(ch);
    }

}
int main()
{
    Display('E');
    return EXIT_SUCCESS;
}