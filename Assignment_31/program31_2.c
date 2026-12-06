//////////////////////////
//
// Function Name :Minimum
// Description : Accept n number from user and  return smallest number
// Input : N : 6      
// Elements : 15,66,3,70,10,88  
//Output :  3

// Author : Srushti Subhash Sangale
// Date : 5/12/2026
//
/////////////////////////
#include<stdio.h>
#include<stdlib.h>

#define TRUE 1;
#define FALSE 0

typedef int BOOL;

int Minimum(int Arr[],int iLength)
{
    int iCnt = 0;
    int iMin = 0;

    for(iCnt = 0,iMin = Arr[0]; iCnt < iLength; iCnt++)
    {
        if(Arr[iCnt] < iMin)
        {
            iMin = Arr[iCnt];
        }
    }

    return iMin;
}

int main()
{
    int iSize = 0, iRet = 0, iCnt = 0,iValue = 0;
    int *p = NULL;


    printf("Enter number of elements: ");
    scanf("%d", &iSize);
   
    p = (int *)malloc(iSize * sizeof(int));

    if(p == NULL)
    {
        printf("Unable to allocate memory\n");
        return -1;
    }

    printf("Enter %d elements:\n", iSize);

    for(iCnt = 0; iCnt < iSize; iCnt++)
    {
        printf("Enter element %d: ", iCnt + 1);
        scanf("%d", &p[iCnt]);
    }

    iRet = Minimum(p, iSize);

    printf("smallest number is %d",iRet);


    free(p);

    return 0;
}
