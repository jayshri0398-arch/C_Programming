//Assignment30_3
#include<stdio.h>
#include<stdlib.h>

//////////////////////////////////////////////////////////////////////////////////////////////
//
// Function Name : LastOcc
// Description   : Accept N numbers from user and accept one another number as NO, return index
//                 of last occurance of that NO.
// Input         : Integer, Integer, Integer
// Output        : Integer
// Author        : Jayashri Ramchandra Thorat
// Date          : 2/12/2026
//
//////////////////////////////////////////////////////////////////////////////////////////////

int LastOcc(int Arr[], int iLength, int iNo)
{
    int iCnt = 0, iFlag = 0;

    for(iCnt = iLength - 1; iCnt >= 0; iCnt--)
        {
            if(Arr[iCnt] == iNo)
            {
                iFlag = 1;
                break;
            }
        }

    if(iFlag == 1)
    {
        return iCnt;
    }
    else
    {
        return -1;
    }
}

int main()
{
    int iSize = 0, iValue = 0,iCnt = 0, iRet = 0;
    int *p = NULL;

    printf("Enter the number of elements : \n");
    scanf("%d",&iSize);

    printf("Enter the number : \n");
    scanf("%d",&iValue);

    p = (int *)malloc(iSize * sizeof(int));

    if(p == NULL)
    {
        printf("Unable to allocate the memory\n");
        return EXIT_FAILURE;
    }

    printf("Enter the elements: \n");
    for(iCnt = 0; iCnt < iSize; iCnt++)
        {
            scanf("%d",&p[iCnt]);
        }

    iRet = LastOcc(p,iSize,iValue);

    if(iRet == -1)
    {
        printf("There is no such number\n");
    }
    else
    {
        printf("Last occurance of number is : %d\n",iRet);
    }

    free(p);

    return EXIT_SUCCESS;
}