//Assignment31_1.c
#include<stdio.h>
#include<stdlib.h>

//////////////////////////////////////////////////////////////////////////////////////////////
//
// Function Name : Maximum
// Description   : Accept N numbers from user and return the largest number.
// Input         : Integer, Integer
// Output        : Integer
// Author        : Jayashri Ramchandra Thorat
// Date          : 2/12/2026
//
//////////////////////////////////////////////////////////////////////////////////////////////

int Maximum(int Arr[], int iLength)
{
    int iCnt = 0, iMax = 0;

    iMax = Arr[0];

    for(iCnt = 0; iCnt < iLength; iCnt++)
        {
            if(Arr[iCnt] > iMax)
            {
                iMax = Arr[iCnt];
            }
        }
    
    return iMax;
}

int main()
{
    int iSize = 0, iCnt = 0, iRet = 0;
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

    iRet = Maximum(p,iSize);

    printf("Largest number is : %d\n",iRet);

    free(p);

    return EXIT_SUCCESS;
}