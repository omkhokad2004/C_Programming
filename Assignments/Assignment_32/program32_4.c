/*
 Name:Om Badsha Khokad
 Date:12/12/26
 Problem Statement:Write a recursive program which display below pattern. 

 Input: 5

 Output: A B C D E

*/
#include<stdio.h>
#include<stdlib.h>

void Display(char ch)
{
   
   if(ch<='E')
   {
      printf("%c",ch);
      ch++;
      Display(ch);
   }
}
int main()
{
  Display('A');

  return EXIT_SUCCESS;
}