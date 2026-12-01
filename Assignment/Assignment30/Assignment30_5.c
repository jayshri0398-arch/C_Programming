//Assignment30_5
#include<stdio.h>
#include<stdlib.h>

//////////////////////////////////////////////////////////////////////////////////////////////
//
// Function Name : Product
// Description   : Accept N numbers from user and return product of all odd elements.
// Input         : Integer, Integer
// Output        : Integer
// Author        : Jayashri Ramchandra Thorat
// Date          : 1/12/2026
//
//////////////////////////////////////////////////////////////////////////////////////////////

int Product(int Arr[],int iLength)
{
    int iCnt = 0, iProduct = 1, iFlag = 0;

    for(iCnt = 0; iCnt < iLength; iCnt++)
        {
            if((Arr[iCnt] % 2) == 1)
            {
                iProduct = iProduct * Arr[iCnt];
                iFlag = 1;
            }
            
        }

    if(iFlag == 0)
    {
        return 0;
    }

    return iProduct;
}

int main()
{
    int iSize = 0, iRet = 0, iCnt = 0;
    int *p =NULL;

    printf("Enter the number of elements : \n");
    scanf("%d",&iSize);

    p = (int *)malloc(iSize * sizeof(int));

    if(p ==NULL)
    {
        printf("Unable to allocate the memory\n");
        return EXIT_FAILURE;
    }

    printf("Enter the elements : \n");
    for(iCnt = 0; iCnt < iSize; iCnt++)
        {
            scanf("%d",&p[iCnt]);
        }

    iRet = Product(p,iSize);

    printf("Product is : %d\n",iRet);

    free(p);
    
    return EXIT_SUCCESS;
}