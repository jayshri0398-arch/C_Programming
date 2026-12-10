#include<stdio.h>
#include<stdlib.h>
#include<stdbool.h>

void UpdateOddEven(int Arr[], int iLength)
{
    int iCnt = 0;

    for(iCnt = 0; iCnt <iLength; iCnt++)
    {
       /* if((Arr[iCnt] % 2) == 1)
        {
            Arr[iCnt] = 1;
        }
        else
        {
            Arr[iCnt] = 0;
        }*/

        Arr[iCnt] = Arr[iCnt] % 2;

        
        //((Arr[iCnt] % 2) ==0) ? (Arr[iCnt] = 0) : (Arr[iCnt] = 1);
        
    }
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

    UpdateOddEven(ptr, iSize);

    printf("Array after updation \n");

    for(iCnt = 0; iCnt < iSize; iCnt++)
    {
        printf("%d\n",ptr[iCnt]);
    }

    free(ptr);

    return EXIT_SUCCESS;
}