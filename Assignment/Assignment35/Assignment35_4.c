//Assignment35_4
#include<stdio.h>
#include<stdlib.h>

//////////////////////////////////////////////////////////////////////////////////////////////////////
//
// Function Name : rMin, iMin
// Description   : Accept number from user and return smallest digit.
// Input         : Integer
// Output        : Integer
// Author        : Jayashri Ramchandra Thorat
// Date          : 08/12/2026
//
//////////////////////////////////////////////////////////////////////////////////////////////////////

int rMin(int iNo)
{
    static int iDigit = 0, iSmall = 9;

    if(iNo != 0)
    {
        iDigit = iNo % 10;
        if(iDigit < iSmall)
        {
            iSmall = iDigit;
        }
        iNo = iNo/10;
        rMin(iNo);
    }

    return iSmall;
}

int iMin(int iNo)
{
    int iDigit = 0, iSmall = 0;

    iSmall = 9;
    
    while(iNo != 0)
        {
            iDigit = iNo % 10;
            if(iDigit < iSmall)
            {
                iSmall = iDigit;
            }
            iNo = iNo/10;
        }
    
        return iSmall;
}

int main()
{
    int iValue = 0, iRet = 0, rRet = 0;

    printf("Enter number: ");
    scanf("%d",&iValue);

    iRet = iMin(iValue);
    printf("Display smallest number using iteration : %d\n",iRet);

    rRet = rMin(iValue);
    printf("Display smallest number using recursion : %d\n",rRet);

    return EXIT_SUCCESS;
}