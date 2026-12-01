//Assignment31_4
#include<stdio.h>
#include<stdlib.h>

//////////////////////////////////////////////////////////////////////////////////////////////
//
// Function Name : Digits
// Description   : Accept N numbers from user and display all such numbers which contains 3 
//                 digits in it.
// Input         : Integer, Integer
// Output        : None
// Author        : Jayashri Ramchandra Thorat
// Date          : 2/12/2026
//
//////////////////////////////////////////////////////////////////////////////////////////////

void Digits(int Arr[], int iLength)
{
    int iCnt = 0, iNo = 0, iCount = 0;

    for(iCnt = 0; iCnt <iLength; iCnt++)
        {
            iCount = 0;
            iNo = Arr[iCnt];
                
            while(iNo != 0)
                {
                    iNo = iNo /10;

                    iCount++;
                }

            if(iCount == 3)
            {
                printf("%d\t",Arr[iCnt]);
            }
        }
}

int main()
{
    int iSize = 0, iCnt = 0;
    int *p = NULL;

    printf("Enter the number of elements : \n");
    scanf("%d",&iSize);

    p = (int *)malloc(iSize * sizeof(int));

    if(p == NULL)
    {
        printf("Unable to allocate the memory\n");
        return EXIT_FAILURE;
    }

    printf("Enter the elements : \n");
    for(iCnt = 0; iCnt < iSize; iCnt++)
        {
            scanf("%d",&p[iCnt]);
        }
    
    Digits(p,iSize);

    free(p);

    return EXIT_SUCCESS;
}