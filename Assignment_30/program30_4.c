//////////////////////////
//
// Function Name :Range
// Description : Accept n number from user and  accept range ,and display all numbers from that range
// Input : N : 6
//         start: 60
//         end: 90
// Elements : 85,66,3,76,93,88   
//Output :  66,77,88

// Input : N : 6
//         start : 30
//         end : 50  
// Elements :  85,66,3,76,93,88  
//Output :  0

// Author : Srushti Subhash Sangale
// Date : 5/12/2026
//
/////////////////////////
#include<stdio.h>
#include<stdlib.h>


void Range(int Arr[],int iLength,int iStart,int iEnd)
{
    int iCnt = 0;

    for(iCnt = 0; iCnt <= iLength ; iCnt++)
    {
        if((Arr[iCnt] >= iStart) && (Arr[iCnt] <= iEnd))
        {
            printf("%d\t",Arr[iCnt]);
        }
        
    }

   

}
int main()
{
    int iSize = 0, iRet = 0, iCnt = 0,iValue1 = 0,iValue2=0;
    int *p = NULL;


    printf("Enter number of elements: ");
    scanf("%d", &iSize);

    
    printf("Enter  the starting point: ");
    scanf("%d", &iValue1);

    printf("Enter  the ending point: ");
    scanf("%d", &iValue2);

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

    Range(p, iSize,iValue1,iValue2);

    

    free(p);

    return 0;
}
