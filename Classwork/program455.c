#include<stdio.h>
#include<stdlib.h>

//iteration using while
void Display()
{   
     printf("Jay Ganesh...\n");
     Display();
}

int main()
{
    Display();
    
    return EXIT_SUCCESS;
}