//Assignmwnt32_3
#include<stdio.h>
#include<stdlib.h>

//////////////////////////////////////////////////////////////////////////////////////////////////////
//
// Function Name : rDisplay, iDisplay
// Description   : Display numbers in reverse.
// Input         : None
// Output        : None
// Author        : Jayashri Ramchandra Thorat
// Date          : 07/12/2026
//
//////////////////////////////////////////////////////////////////////////////////////////////////////

void rDisplay()
{
    static int iCnt = 5;

    if(iCnt >= 1)
    {
        printf("%d\t",iCnt);
        iCnt--;
        rDisplay();
    }
    printf("\n");
}

void iDisplay()
{
    int iCnt = 0;

    iCnt = 5;

    while(iCnt >= 1)
        {
            printf("%d\t",iCnt);
            iCnt--;
        }
        printf("\n");
}

int main()
{
    printf("Display numbers using iteration : \n");
    iDisplay();

    printf("Display numbers using recursive : \n");
    rDisplay();

    return EXIT_SUCCESS;
}