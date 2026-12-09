//Assignment33_2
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
        printf("%d\t",iCnt);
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
            printf("%d\t",iCnt);
            iCnt++;
        }
    printf("\n");
}

int main()
{
    int iValue = 0;

    printf("Enter number : \n");
    scanf("%d",&iValue);

    printf("Display numbers using iteration : \n");
    iDisplay(iValue);

    printf("Display numbers using recursion : \n");
    rDisplay(iValue);

    return EXIT_SUCCESS;
}