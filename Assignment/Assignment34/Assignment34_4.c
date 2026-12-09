//Assignment34_4
#include<stdio.h>
#include<stdlib.h>

//////////////////////////////////////////////////////////////////////////////////////////////////////
//
// Function Name : rFact, iFact
// Description   : Accept number from user and returns its factorial.
// Input         : Integer
// Output        : Integer
// Author        : Jayashri Ramchandra Thorat
// Date          : 08/12/2026
//
//////////////////////////////////////////////////////////////////////////////////////////////////////

int rFact(int iNo)
{
    static int iFact = 1;

    if(iNo != 0)
        {
            iFact = iFact * iNo;
            iNo--;
            rFact(iNo);
        }

    return iFact;
}

int iFact(int iNo)
{
    int iFact = 0;

    iFact = 1;
    while(iNo != 0)
        {
            iFact = iFact * iNo;
            iNo--;
        }

    return iFact;
}

int main()
{
    int iValue = 0, iRet = 0, rRet = 0;

    printf("Enter number : ");
    scanf("%d",&iValue);

    iRet = iFact(iValue);
    printf("Display Factorial using iteration : %d\n",iRet);

    rRet = rFact(iValue);
    printf("Display Factorial using recorsion : %d\n",rRet);
    
    return EXIT_SUCCESS;
}