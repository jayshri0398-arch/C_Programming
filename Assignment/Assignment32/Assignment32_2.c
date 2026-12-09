//Assignmwnt32_2
#include<stdio.h>
#include<stdlib.h>

//////////////////////////////////////////////////////////////////////////////////////////////////////
//
// Function Name : rDisplay, iDisplay
// Description   : Display numbers in sequence.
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
            printf("%d\t",iCnt);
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
            printf("%d\t",iCnt);
            iCnt++;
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