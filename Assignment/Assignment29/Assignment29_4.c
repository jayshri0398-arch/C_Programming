//Assignment29_4
#include<stdio.h>
#include<stdlib.h>

//////////////////////////////////////////////////////////////////////////////////////////////
//
// Function Name : Frequency
// Description   : Accept Nnumbers from user and  return frequency of 11 from it.
// Input         : Integer, Integer
// Output        : Integer
// Author        : Jayashri Ramchandra Thorat
// Date          : 1/12/2026
//
//////////////////////////////////////////////////////////////////////////////////////////////

int Frequency(int Arr[], int iLength)
{
    int iCnt = 0, iCount = 0;

    for(iCnt = 0; iCnt < iLength; iCnt++)
        {
            if(Arr[iCnt] == 11)
            {
                iCount++;
            }
        }
    return iCount;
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
        printf("Unable to allocate memory\n");
        return EXIT_FAILURE;
    }

    printf("Enter the elements : \n");
    for(iCnt = 0; iCnt < iSize; iCnt++)
        {
            scanf("%d",&p[iCnt]);
        }

    iRet = Frequency(p,iSize);

    printf("%d",iRet);
   
    free(p);
    
    return EXIT_SUCCESS;
}