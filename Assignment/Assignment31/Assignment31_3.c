//Assignment31_3.c
#include<stdio.h>
#include<stdlib.h>

//////////////////////////////////////////////////////////////////////////////////////////////
//
// Function Name : Difference
// Description   : Accept N numbers from user and return the difference between largest and 
//                 smallest number.
// Input         : Integer, Integer
// Output        : Integer
// Author        : Jayashri Ramchandra Thorat
// Date          : 2/12/2026
//
//////////////////////////////////////////////////////////////////////////////////////////////

int Difference(int Arr[], int iLength)
{
    int iCnt = 0, iMin = 0, iMax = 0;

    iMin = Arr[0];
    iMax = Arr[0];

    for(iCnt = 0; iCnt < iLength; iCnt++)
        {
            if(Arr[iCnt] < iMin)
            {
                iMin = Arr[iCnt];
            }

            if(Arr[iCnt] > iMax)
            {
                iMax= Arr[iCnt];
            }
        }
    
    return (iMax - iMin);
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

    iRet = Difference(p,iSize);

    printf("Difference is : %d\n",iRet);

    free(p);

    return EXIT_SUCCESS;
}