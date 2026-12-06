//////////////////////////
//
// Function Name :Digits
// Description : Accept n number from user and display all such numbers which contains 3 digits int it.
// Input : N : 6      
// Elements : 8 4333,4356,67,777,90
//Output :  777

// Author : Srushti Subhash Sangale
// Date : 5/12/2026
//
/////////////////////////
#include<stdio.h>
#include<stdlib.h>


void Digits(int Arr[],int iLength)
{
    int iCnt = 0;
   

    for(iCnt = 0; iCnt < iLength; iCnt++)
    {
        if((Arr[iCnt] >=100 && Arr[iCnt] <=999) || (Arr[iCnt] <= - 100 && Arr[iCnt] >= -999))
        {
           printf("%d",Arr[iCnt]);
        }
        
    }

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

    Digits(p, iSize);

   


    free(p);

    return 0;
}
