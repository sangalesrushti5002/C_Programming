//////////////////////////
//
// Function Name :LastOcc
// Description : Accept n number from user and  accept one another number as No ,return index of last occurence of that No.
// Input : N : 6
//         No : 66
// Elements : 85,66,3,66,93,88   
//Output :  3

// Input : N : 6
//         No : 93
// Elements :  85,66,3,66,93,88  
//Output :  4

// Author : Srushti Subhash Sangale
// Date : 5/12/2026
//
/////////////////////////



#include<stdio.h>
#include<stdlib.h>


int LastOcc(int Arr[],int iLength,int iNo)
{
    int iCnt = 0;

    for(iCnt = iLength - 1; iCnt >= 0 ; iCnt--)
    {
        if(Arr[iCnt] == iNo)
        {
            return iCnt;
        }
    }
    return -1;
   

}
int main()
{
    int iSize = 0, iRet = 0, iCnt = 0,iValue = 0;
    int *p = NULL;


    printf("Enter number of elements: ");
    scanf("%d", &iSize);

    
    printf("Enter  the number: ");
    scanf("%d", &iValue);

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

    iRet = LastOcc(p, iSize,iValue);

    if(iRet == -1)
    {
        printf("There is no such number");
    }
    else
    {
        printf("Last occurence of number is %d",iRet);
    }

    free(p);

    return 0;
}
