//Assignment33_3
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

    if(iNo >= iCnt)
    {
        printf("%d\t",iNo);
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
            printf("%d\t",iNo);
            iNo--;
        }
    printf("\n");
}

int main()
{
    int iValue = 0;

    printf("Enter number : ");
    scanf("%d",&iValue);

    printf("Display numbers using iteration : \n");
    iDisplay(iValue);

    printf("Display numbers using iterat : \n");
    rDisplay(iValue);

    return EXIT_SUCCESS;
}