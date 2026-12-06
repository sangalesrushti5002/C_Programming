//////////////////////////
//
// Function : Min
// Description : write a Recursive program which accepts number from user and return smallest digit

//Input  : 87983
//Output : 3

// Author : Srushti Subhash Sangale
// Date : 6/12/2026
//
/////////////////////////

#include<stdio.h>
#include<stdlib.h>

int Min(int iNo)
{
    int iDigit = 0;
    int iMin = 0;

    if(iNo == 0)
    {
        return 9;
    }
    iDigit = iNo % 10;
    iMin = Min(iNo / 10);

    if(iDigit < iMin)
    {
        return iDigit;
    }
    else
    {
        return iMin;
    }
}
    
int main()
{
    int iValue = 0;
    int iRet = 0;

    printf("Enter the number: \n");
    scanf("%d",&iValue);

    iRet = Min(iValue);

    printf("smallest digit is: %d\n",iRet);

    return EXIT_SUCCESS;
}