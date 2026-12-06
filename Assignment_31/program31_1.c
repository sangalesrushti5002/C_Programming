//////////////////////////
//
// Function Name :Maximum
// Description : Accept n number from user and  return largest number
// Input : N : 6      
// Elements : 15,66,3,70,10,88  
//Output :  88

// Input : N : 6


// Author : Srushti Subhash Sangale
// Date : 5/12/2026
//
/////////////////////////
#include<stdio.h>
#include<stdlib.h>

#define TRUE 1;
#define FALSE 0

typedef int BOOL;

int Maximum(int Arr[],int iLength)
{
    int iCnt = 0;
    int iMax = 0;

    for(iCnt = 0,iMax = Arr[0]; iCnt < iLength; iCnt++)
    {
        if(Arr[iCnt] > iMax)
        {
            iMax = Arr[iCnt];
        }
    }

    return iMax;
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

    iRet = Maximum(p, iSize);

    printf("Largest number is %d",iRet);


    free(p);

    return 0;
}
