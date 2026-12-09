//Assignment35_2
#include<stdio.h>
#include<stdlib.h>

//////////////////////////////////////////////////////////////////////////////////////////////////////
//
// Function Name : rMax, iMax
// Description   : Accept number from user and return largest digit
// Input         : Integer
// Output        : Integer
// Author        : Jayashri Ramchandra Thorat
// Date          : 08/12/2026
//
//////////////////////////////////////////////////////////////////////////////////////////////////////

int rMax(int iNo)
{
    static int iLarge = 0, iDigit = 0;

    if(iNo != 0)
        {
            iDigit = iNo % 10;
            if(iDigit > iLarge)
            {
                iLarge = iDigit;
            }
            iNo = iNo/10;
            rMax(iNo);
        }

    return iLarge;
}

int iMax(int iNo)
{
    int iLarge = 0, iDigit = 0;

    while(iNo != 0)
        {
            iDigit = iNo % 10;
            if(iDigit > iLarge)
            {
                iLarge = iDigit;
            }
            iNo = iNo/10;
        }

    return iLarge;
}

int main()
{
    int iValue = 0, iRet = 0, rRet = 0;

    printf("Enter number : ");
    scanf("%d",&iValue);

    iRet = iMax(iValue);
    printf("Display Max number using iteration: %d\n",iRet);

    rRet = rMax(iValue);
    printf("Display Max number using recursion: %d\n",rRet);

    return EXIT_SUCCESS;
}