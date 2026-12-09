//Assignmwnt32_5
#include<stdio.h>
#include<stdlib.h>

//////////////////////////////////////////////////////////////////////////////////////////////////////
//
// Function Name : rDisplay, iDisplay
// Description   : Display pattern.
// Input         : None
// Output        : None
// Author        : Jayashri Ramchandra Thorat
// Date          : 07/12/2026
//
//////////////////////////////////////////////////////////////////////////////////////////////////////

void rDisplay()
{
    static char ch = 'a';

    if(ch <= 'f')
        {
            printf("%c\t",ch);
            ch++;
            rDisplay();
        }
    printf("\n");
}


void iDisplay()
{
    char ch = '\0';

    ch = 'a';

    while(ch <= 'f')
        {
            printf("%c\t",ch);
            ch++;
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