//Assignment35_5
#include<stdio.h>
#include<stdlib.h>

//////////////////////////////////////////////////////////////////////////////////////////////////////
//
// Function Name : rReverse, iReverse
// Description   : Accept number from user and return its reverse number.
// Input         : Integer
// Output        : Integer
// Author        : Jayashri Ramchandra Thorat
// Date          : 08/12/2026
//
//////////////////////////////////////////////////////////////////////////////////////////////////////

int rReverse(int iNo)
{
    static int iDigit = 0, iRev = 0;;

    if(iNo != 0)
        {
            iDigit = iNo % 10;
            iRev = (iRev * 10) + iDigit;
            iNo = iNo/10;
            rReverse(iNo);
        }

    return iRev;
}

int iReverse(int iNo)
{
    int iDigit = 0, iRev = 0;

    while(iNo != 0)
        {
            iDigit = iNo % 10;
            iRev = (iRev * 10) + iDigit;
            iNo = iNo/10;
        }

    return iRev;
}

int main()
{
    int iValue = 0, iRet = 0, rRet = 0;

    printf("Enter number : ");
    scanf("%d",&iValue);

    iRet = iReverse(iValue);
    printf("Display reverse number using iteration : %d\n",iRet);

    rRet = rReverse(iValue);
    printf("Display reverse number using recursion : %d\n",iRet);

    return EXIT_SUCCESS;
}