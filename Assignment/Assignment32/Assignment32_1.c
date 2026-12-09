//Assignment32_1
#include<stdio.h>
#include<stdlib.h>

//////////////////////////////////////////////////////////////////////////////////////////////////////
//
// Function Name : rDisplay, iDisplay
// Description   : Display '*'
// Input         : None
// Output        : None
// Author        : Jayashri Ramchandra Thorat
// Date          : 07/12/2026
//
//////////////////////////////////////////////////////////////////////////////////////////////////////

void rDisplay()
{
    static int iCnt = 1;

    if(iCnt <= 5)
        {
            printf("*\t");
            iCnt++;
            rDisplay();
        }
        printf("\n");
}

void iDisplay()
{
    int iCnt = 0;

    iCnt = 1;

    while(iCnt <= 5)
        {
            printf("*\t");
            iCnt++;
        }
        printf("\n");
}

int main()
{
    printf("Display '*' using iteration : \n");
    iDisplay();

    printf("Display '*' using recursion : \n");
    rDisplay();
    
    return EXIT_SUCCESS;
}