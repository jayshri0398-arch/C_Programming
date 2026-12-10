#include<stdio.h>
#include<stdlib.h>
#include<stdbool.h>

void MaxMin(int Arr[], int iLength)
{
    int iMin = 0, iMax = 0, iCnt = 0;

     for(iCnt = 0, iMax = Arr[0]; iCnt < iLength; iCnt++)
    {
        if(Arr[iCnt] > iMax)
        {
            iMax = Arr[iCnt];
        }
    }
    printf("Maximum element is : %d\n",iMax);

    for(iCnt = 0, iMin = Arr[0]; iCnt < iLength; iCnt++)
    {
        if(Arr[iCnt] < iMin)
        {
            iMin = Arr[iCnt];
        }
    }

    printf("Minimum element is : %d\n",iMin);
}

int main()
{
    int iSize = 0, iCnt = 0, iRet = 0;
    int *ptr = NULL;
   

    printf("Enter number of elements : \n");
    scanf("%d",&iSize);

    ptr = (int*)malloc(iSize* sizeof(int));

    if(NULL == ptr) 
    {
        printf("Error : Unable to locate the memory\n");
        return EXIT_FAILURE;
    }

    printf("Enter the elements : \n");

    for(iCnt = 0;iCnt < iSize; iCnt++)
    {
        scanf("%d",&ptr[iCnt]);
    }

    MaxMin(ptr,iSize);

    free(ptr);

    return EXIT_SUCCESS;
}