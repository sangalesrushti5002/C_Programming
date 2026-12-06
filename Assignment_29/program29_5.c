//////////////////////////
//
// Function Name : Frequency
// Description : Accept n number from user and  accept one another number as No ,return frequency of No from it.
// Input : N : 6
//         No : 66
// Elements : 85,66,3,66,93,88   
//Output :  2

// Input : N : 6
//         No : 12
// Elements : 85,11,3,15,11,111   
//Output :  0

// Author : Srushti Subhash Sangale
// Date : 5/12/2026
//
/////////////////////////



#include<stdio.h>
#include<stdlib.h>

int Count(int Arr[], int iLength, int iNo)
{
    int iCnt = 0;
    int iFrequency = 0;

    for(iCnt = 0; iCnt < iLength; iCnt++)
    {
        if(Arr[iCnt] == iNo)
        {
            iFrequency++;
        }
    }

    return iFrequency;
}

int main()
{
    int iSize = 0, iCnt = 0;
    int iValue = 0, iRet = 0;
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
        scanf("%d", &p[iCnt]);
    }

    printf("Enter number to search: ");
    scanf("%d", &iValue);

    iRet = Count(p, iSize, iValue);

    printf("Frequency is: %d\n", iRet);

    free(p);

    return 0;
}
