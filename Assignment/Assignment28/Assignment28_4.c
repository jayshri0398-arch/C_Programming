//Assignment28_4
#include<stdio.h>
#include<stdlib.h>

//////////////////////////////////////////////////////////////////////////////////////////////
//
// Function Name : Display
// Description   : Accept N numbers from user and dispaly all such elements which are divisible     
//                 by 3 and 5
// Input         : Integer, Integer
// Output        : None
// Author        : Jayashri Ramchandra Thorat
// Date          : 1/12/2026
//
//////////////////////////////////////////////////////////////////////////////////////////////

void Display(int Arr[],int iLength)
{
    int iCnt = 0;

    for(iCnt = 0; iCnt < iLength; iCnt++)
        {
            if(((Arr[iCnt] % 3) == 0) && ((Arr[iCnt] % 5) == 0))
            {
                printf("It is divisible by 3 and 5 both number : %d",Arr[iCnt]);
            }
         }
}

int main()
{
    int iSize = 0, iRet = 0, iCnt = 0;
    int *p = NULL;

    printf("Enter number of elements : ");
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

    Display(p,iSize);

    free(p);
    
    return EXIT_SUCCESS;
}
