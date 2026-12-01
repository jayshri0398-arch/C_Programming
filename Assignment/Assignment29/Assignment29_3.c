//Assignment29_3
#include<stdio.h>
#include<stdlib.h>
#include<stdlib.h>

//////////////////////////////////////////////////////////////////////////////////////////////
//
// Function Name : Check
// Description   : Accept N numbers from user check whether that numbers contain 11 in it or not. 
// Input         : Integer, Integer
// Output        : Boolean
// Author        : Jayashri Ramchandra Thorat
// Date          : 1/12/2026
//
//////////////////////////////////////////////////////////////////////////////////////////////

#define TRUE 1
#define FALSE 0

typedef int BOOL;

BOOL Check (int Arr[], int iLength)
{
    int iCnt = 0;
    BOOL bFlag = FALSE;

    for(iCnt = 0; iCnt < iLength; iCnt++)
        {
            if(Arr[iCnt]  == 11)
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
    int iSize = 0, iRet = 0, iCnt = 0;
    int *p = NULL;
    BOOL bRet = FALSE;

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

    bRet = Check(p,iSize);

    if(bRet == TRUE)
    {
        printf("11 is present\n");
    }
    else
    {
        printf("11 is not present\n");
    }

    free(p);
    
    return EXIT_SUCCESS;
}