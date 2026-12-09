//Assignment35_3
#include<stdio.h>
#include<stdlib.h>

//////////////////////////////////////////////////////////////////////////////////////////////////////
//
// Function Name : iSmall, rSmall
// Description   : Accept string from user and count number of small characters
// Input         : Charactor
// Output        : Integer
// Author        : Jayashri Ramchandra Thorat
// Date          : 08/12/2026
//
//////////////////////////////////////////////////////////////////////////////////////////////////////

int rSmall(char *Str)
{
    static int iCount = 0;

    if(*Str != '\0')
        {
            if(*Str >= 'a' && *Str <= 'z')
            {
                iCount++;
            }
            Str++;
            rSmall(Str);
        }
    return iCount;
}

int iSmall(char *Str)
{
    int iCount = 0;

    while(*Str != 0)
        {
            if(*Str >= 'a' && *Str <= 'z')
            {
                iCount++;
            }
            Str++;
        }
    return iCount;
}

int main()
{
    char Arr[20] = {'\0'};
    int iRet = 0, rRet = 0;

    printf("Enter string : ");
    scanf("%[^'\n']s",Arr);

    iRet = iSmall(Arr);
    printf("Display count number of small characters using iteration : %d\n",iRet);

    rRet = rSmall(Arr);
    printf("Display count number of small characters using recursion : %d\n",rRet);

    return EXIT_SUCCESS;
}