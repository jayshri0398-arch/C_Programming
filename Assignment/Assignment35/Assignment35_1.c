//Assignment35_1
#include<stdio.h>
#include<stdlib.h>

//////////////////////////////////////////////////////////////////////////////////////////////////////
//
// Function Name : rWhiteSpace, iWhiteSpace
// Description   : Accept string from user and count white spaces.
// Input         : Charactor
// Output        : Integer
// Author        : Jayashri Ramchandra Thorat
// Date          : 08/12/2026
//
//////////////////////////////////////////////////////////////////////////////////////////////////////

int rWhiteSpace(char *str)
{
    static int iCount = 0;

    if(*str != '\0')
        {
            if(*str == ' ')
            {
                iCount++;
            }
            str++;
            rWhiteSpace(str);
        }
    return iCount;
}

int iWhiteSpace(char *str)
{
    int iCount = 0;

    while(*str != '\0')
        {
            if(*str == ' ')
            {
                iCount++;
            }
            str++;
        }

    return iCount;       
}

int main()
{
    int iRet = 0, rRet = 0;
    char Arr[20] = {'\0'};

    printf("Enter the string : ");
    scanf("%[^'\n']s",Arr);

    iRet = iWhiteSpace(Arr);
    printf("Display count of white spaces using iteration : %d\n",iRet);

    rRet = rWhiteSpace(Arr);
    printf("Display count of white spaces using recursion : %d\n",rRet);

    return EXIT_SUCCESS;
}