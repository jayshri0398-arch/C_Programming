//Assignment34_3
#include<stdio.h>
#include<stdlib.h>

//////////////////////////////////////////////////////////////////////////////////////////////////////
//
// Function Name : iStrLength, rStrLength
// Description   : Accept string from user and count number of characters.
// Input         : Charactor
// Output        : Integer
// Author        : Jayashri Ramchandra Thorat
// Date          : 08/12/2026
//
//////////////////////////////////////////////////////////////////////////////////////////////////////

int rStrLength(char *Str)
{
    static int iCount = 0;

    if(*Str != '\0')
        {
            iCount++;
            Str++;
            rStrLength(Str);
        }

    return iCount;
}

int iStrLength(char Str[])
{
    int iCount = 0;

    while(*Str != '\0')
        {
            iCount++;
            Str++;
        }

    return iCount;
}

int main()
{
    int iRet = 0, rRet = 0;
    char Arr[20] = {'\0'};

    printf("Enter string : ");
    scanf("%[^'\n']s",Arr);

    iRet = iStrLength(Arr);
    printf("Display Count using iteration : %d\n",iRet);

    rRet = rStrLength(Arr);
    printf("Display Count using recursion : %d\n",rRet);

    return EXIT_SUCCESS;
    
}