//Assignment34_5
#include<stdio.h>
#include<stdlib.h>

//////////////////////////////////////////////////////////////////////////////////////////////////////
//
// Function Name : rMult, iMult
// Description   : Accept number from user and return its product of digits.
// Input         : Integer
// Output        : Integer
// Author        : Jayashri Ramchandra Thorat
// Date          : 08/12/2026
//
//////////////////////////////////////////////////////////////////////////////////////////////////////

int rMult(int iNo)
{
    static int iDigit =0, iMul = 1;

    if(iNo != 0)
        {
            iDigit = iNo % 10;
            iMul = iMul * iDigit;
            iNo = iNo/10;
            rMult(iNo);
        }
    return iMul;
}

int iMult(int iNo)
{
    int iDigit =0, iMul = 0;

    iMul = 1;

    while(iNo != 0)
        {
            iDigit = iNo % 10;
            iMul = iMul * iDigit;
            iNo = iNo/10;
        }
    return iMul;
}

int main()
{
    int iValue = 0, iRet = 0, rRet = 0;

    printf("Enter number : ");
    scanf("%d",&iValue);

    iRet = iMult(iValue);
    printf("Display product of digits using iteration: %d\n",iRet);

    rRet = rMult(iValue);
    printf("Display product of digits using recursion: %d\n",rRet);
 
    return EXIT_SUCCESS;
}