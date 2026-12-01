//Assignment29_2
#include<stdio.h>
#include<stdlib.h>

//////////////////////////////////////////////////////////////////////////////////////////////
//
// Function Name : Frequency
// Description   : Accept N numbers from user and return difference between frequency of even   
//                 and odd numbers.
// Input         : Integer, Integer
// Output        : Integer
// Author        : Jayashri Ramchandra Thorat
// Date          : 1/12/2026
//
//////////////////////////////////////////////////////////////////////////////////////////////

int Frequency (int Arr[], int iLength)
{
    int iEvenCount = 0, iOddCount = 0, iCnt = 0;

    for(iCnt = 0; iCnt < iLength; iCnt++)
        {
            if((Arr[iCnt] % 2) == 0)
            {
                iEvenCount++;
            }
            else
            {
                iOddCount++;
            }
        }
        
        return (iEvenCount - iOddCount);
}

int main()
{
    int iSize = 0, iRet = 0, iCnt = 0;
    int *p = NULL;

    printf("Enter number of elements : \n");
    scanf("%d",&iSize);

    p = (int *)malloc(iSize * sizeof(int));

    if(p == NULL)
    {
        printf("Unable to allocate memory : ");
        return EXIT_FAILURE;
    }

    printf("Enter the elements : \n");
    for(iCnt = 0; iCnt < iSize; iCnt++)
        {
            scanf("%d",&p[iCnt]);
        }

    iRet = Frequency(p,iSize);

    printf("Result is : %d\n",iRet);

    free(p);
    
    return EXIT_SUCCESS;
}