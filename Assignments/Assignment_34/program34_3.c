
#include<stdio.h>
#include<stdlib.h>

int Strlen(char *str)
{
    if(*str == '\0')
    {
        return 0;
    }
    else
    {
        return 1 + Strlen(str + 1);
    }
}

int main()
{
    int iRet = 0;
    char arr[20];

    printf("Enter String: ");
    scanf("%c", arr);

    iRet = Strlen(arr);

    printf("Length of string is: %d\n", iRet);

    return EXIT_SUCCESS;
}