//Assignment31_5
#include<stdio.h>
#include<stdlib.h>

//////////////////////////////////////////////////////////////////////////////////////////////
//
// Function Name : DigitSum
// Description   : Accept N numbers from user and display summation of digits of each number.
// Input         : Integer, Integer
// Output        : None
// Author        : Jayashri Ramchandra Thorat
// Date          : 2/12/2026
//
//////////////////////////////////////////////////////////////////////////////////////////////

void DigitSum(int Arr[], int iLength)
{
    int iCnt = 0, iNo = 0, iSum = 0, Ans = 0;

    for(iCnt = 0; iCnt < iLength; iCnt++)
        {
        
            iNo = Arr[iCnt];
            iSum = 0; 
            while(iNo != 0)
                {
                    Ans = iNo % 10;
                    iSum = iSum + Ans;
                    iNo = iNo /10;
                }
            printf("%d\t",iSum);
        }
}

int main()
{
    int iSize = 0, iCnt = 0;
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
    
    DigitSum(p,iSize);

    free(p);

    return EXIT_SUCCESS;
}