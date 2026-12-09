//Assignment33_4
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
    static char ch = 'A';

    if(iNo >= 1)
    {
        printf("%c\t",ch);
        iNo--;
        ch++;
        rDisplay(iNo);
    }
    printf("\n");
}

void iDisplay(int iNo)
{
    char ch = '\0';

    ch = 'A';
    while(iNo >= 1 )
        {
            printf("%c\t",ch);
            iNo--;
            ch++;
        }
    printf("\n");
}

int main()
{
    int iValue = 0;

    printf("Enter number : ");
    scanf("%d",&iValue);

    printf("Display this pattern using iteration: \n");
    iDisplay(iValue);

    printf("Display this pattern using recursion: \n");
    rDisplay(iValue);
    
    return EXIT_SUCCESS;
}