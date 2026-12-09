//Assignment34_2
#include<stdio.h>
#include<stdlib.h>

//////////////////////////////////////////////////////////////////////////////////////////////////////
//
// Function Name : iSum, rSum
// Description   : Accept number from user and return summationof its digits.
// Input         : Integer
// Output        : Integer
// Author        : Jayashri Ramchandra Thorat
// Date          : 08/12/2026
//
//////////////////////////////////////////////////////////////////////////////////////////////////////

int rSum(int iNo)
{
    static int iDigit = 0, iSum = 0;

    if(iNo != 0)
    {
        iDigit = iNo % 10;
        iSum = iSum + iDigit;
        iNo = iNo/10;
        rSum(iNo);
    }

    return iSum;
}

int iSum(int iNo)
{
    int iDigit = 0, iSum = 0;

    while(iNo != 0)
        {
            iDigit = iNo % 10;
            iSum = iSum + iDigit;
            iNo = iNo/10;
        }
    return iSum;
    
}

int main()
{
    int iValue = 0, iRet = 0, rRet = 0;

    printf("Enter number : ");
    scanf("%d",&iValue);

    iRet = iSum(iValue);
    printf("using iteration Summation is : %d\n",iRet);

    rRet = rSum(iValue);
    printf("using recursion Summation is : %d\n",rRet);

    return EXIT_SUCCESS;
}