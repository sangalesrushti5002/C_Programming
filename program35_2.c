//////////////////////////
//
// Function : Max
// Description : write a Recursive program which accepts number from user and return largest digit

//Input  : 87983
//Output : 9

// Author : Srushti Subhash Sangale
// Date : 6/12/2026
//
/////////////////////////

#include<stdio.h>
#include<stdlib.h>

int Max(int iNo)
{
    int iDigit = 0;
    int iMax = 0;

    if(iNo == 0)
    {
        return 0;
    }
    iDigit = iNo % 10;
    iMax = Max(iNo / 10);

    if(iDigit > iMax)
    {
        return iDigit;
    }
    else
    {
        return iMax;
    }
}
    
int main()
{
    int iValue = 0;
    int iRet = 0;

    printf("Enter the number: \n");
    scanf("%d",&iValue);

    iRet = Max(iValue);

    printf("largest digit is: %d\n",iRet);

    return EXIT_SUCCESS;
}