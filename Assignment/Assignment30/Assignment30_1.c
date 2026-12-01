//Assignment30_1
#include<stdio.h>
#include<stdlib.h>
#include<stdbool.h>

//////////////////////////////////////////////////////////////////////////////////////////////
//
// Function Name : Check
// Description   : Accept N numbers from user and accept one another number as NO, check    
//                 whether No is present or not.
// Input         : Integer, Integer, Integer
// Output        : Boolean
// Author        : Jayashri Ramchandra Thorat
// Date          : 2/12/2026
//
//////////////////////////////////////////////////////////////////////////////////////////////

#define TRUE 1
#define FALSE 0

typedef int BOOL;

BOOL Check(int Arr[],int iLength,int iNo)
{
    int iCnt = 0;
    BOOL bFlag = FALSE;

    for(iCnt = 0; iCnt < iLength; iCnt++)
        {
            if(Arr[iCnt] == iNo)
            {
                bFlag = TRUE;
                break;
            }
        }

    if(bFlag == TRUE)
    {
        return bFlag;
    }
}

int main()
{
    int iSize = 0, iValue = 0, iCnt = 0;
    int *p = NULL;
    BOOL bRet = FALSE;

    printf("Enter number of elements : \n");
    scanf("%d",&iSize);

    printf("Enter the number : \n");
    scanf("%d",&iValue);

    p = (int *)malloc(iSize * sizeof(int));

    if(p == NULL)
    {
        printf("Unable to allocate memory\n");
        return EXIT_FAILURE;
    }

    printf("Enter the elements : ");
    for(iCnt = 0; iCnt < iSize; iCnt++)
        {
            scanf("%d",&p[iCnt]);
        }

    bRet = Check(p,iSize,iValue);

    if(bRet == TRUE)
    {
        printf("Number is present\n");
    }
    else
    {
        printf("Number is not present\n");
    }

    free(p);
    
    return EXIT_SUCCESS;
}