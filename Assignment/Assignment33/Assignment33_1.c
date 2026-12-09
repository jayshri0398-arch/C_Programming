//Assignment33_1
#include<stdio.h>
#include<stdlib.h>

//////////////////////////////////////////////////////////////////////////////////////////////////////
//
// Function Name : rDisplay, iDisplay
// Description   : Accept number from user and display pattern.
// Input         : Integer
// Output        : None
// Author        : Jayashri Ramchandra Thorat
// Date          : 07/12/2026
//
//////////////////////////////////////////////////////////////////////////////////////////////////////

void rDisplay(int iNo)
{
    static int iCnt = 1;
    
    if(iCnt <= iNo)
    {
        printf("*\t");
        iCnt++;
        rDisplay(iNo);
    }
    printf("\n");
}

void iDisplay(int iNo)
{
    int iCnt = 0;

    iCnt = 1;

    while(iCnt <= iNo)
        {
            printf("*\t");
            iCnt++;
        }
    printf("\n");
}

int main()
{
    int iValue = 0;

    printf("Enter number : ");
    scanf("%d",&iValue);

    printf("Display '*' using iteration : \n");
    iDisplay(iValue);

    printf("Display '*' using recursion : \n");
    rDisplay(iValue);

    return EXIT_SUCCESS;
}