//////////////////////////
//
// Function Name :DigitSum
// Description : Accept n number from user and display sumation of digits of each number
// Input : N : 6      
// Elements : 12 ,123,333,222,5678,13
//Output :  3, 6, 9, 6, 26 ,4

// Author : Srushti Subhash Sangale
// Date : 5/12/2026
//
/////////////////////////
#include<stdio.h>
#include<stdlib.h>


void DigitSum(int Arr[],int iLength)
{
    int iCnt = 0,iNo = 0,iDigit = 0;
    int iSum = 0;
   
   for(iCnt = 0; iCnt < iLength; iCnt++)
    {
        iNo = Arr[iCnt];
        iSum = 0;

        while(iNo != 0)
        {
            iDigit = iNo % 10;
            iSum = iSum + iDigit;
            iNo = iNo / 10;
        }
        printf("Sum of digits of %d is %d\n",Arr[iCnt],iSum);
        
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

     DigitSum(p, iSize);

   


   


    free(p);

    return 0;
}
