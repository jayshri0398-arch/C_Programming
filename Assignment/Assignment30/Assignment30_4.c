//Assignment30_4
#include<stdio.h>
#include<stdlib.h>

//////////////////////////////////////////////////////////////////////////////////////////////
//
// Function Name : Range
// Description   : Accept N numbers from user and accept range, display all elements from that range.
// Input         : Integer, Integer, Integer, Integer
// Output        : None
// Author        : Jayashri Ramchandra Thorat
// Date          : 2/12/2026
//
//////////////////////////////////////////////////////////////////////////////////////////////

void Range(int Arr[], int iLength, int iStart, int iEnd)
{
    int iCnt = 0;

    for(iCnt = 0; iCnt < iLength; iCnt++)
        {
            if(Arr[iCnt] >= iStart && Arr[iCnt] <= iEnd)
            {
                printf("%d",Arr[iCnt]);
            }
        }
}

int main()
{
    int iSize = 0, iValue1 = 0, iValue2 = 0, iCnt = 0;
    int *p = NULL;

    printf("Enter the number of elements : \n");
    scanf("%d",&iSize);

    printf("Enter the starting point : \n");
    scanf("%d",&iValue1);

    printf("Enter the ending point : \n");
    scanf("%d",&iValue2);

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

    Range(p,iSize,iValue1,iValue2);

    free(p);
    
    return EXIT_SUCCESS;
}