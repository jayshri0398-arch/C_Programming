#include<stdio.h>
#include<stdlib.h>

//iteration using while
void Display()
{   
    static int iCnt = 1;  //issue resolved  due to static storage class


    if(iCnt <= 3)
    {
        printf("Jay Ganesh...\n");
        iCnt++;
        Display();
    }
}

int main()
{
    Display();

    printf("End of main\n");
    
    return EXIT_SUCCESS;
}