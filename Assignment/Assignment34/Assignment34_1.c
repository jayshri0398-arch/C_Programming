//Assignment34_1
#include<stdio.h>
#include<stdlib.h>

//////////////////////////////////////////////////////////////////////////////////////////////////////
//
// Function Name : rDisplay, iDisplay
// Description   : Accept number from user and display pattern.
// Input         : Integer
// Output        : none
// Author        : Jayashri Ramchandra Thorat
// Date          : 08/12/2026
//
//////////////////////////////////////////////////////////////////////////////////////////////////////

void rDisplay(int iNo)
{
    static int iCnt = 1;

    if(iNo >= iCnt)
    {
        printf("%d\t*\t",iNo);
        iNo--;
        rDisplay(iNo);
    }
    printf("\n");
}

void iDisplay(int iNo)
{
    int iCnt = 0;

    iCnt = 1;

    while(iNo >= iCnt)
        {
            printf("%d\t*\t",iNo);
            iNo--;
        }
    printf("\n");
}

int main()
{
    int iValue = 0;

    printf("Enter number : ");
    scanf("%d",&iValue);

    printf("Display output using iteration : \n");
    iDisplay(iValue);

    printf("Display output using recursion : \n");
    rDisplay(iValue);

    return EXIT_SUCCESS;
}