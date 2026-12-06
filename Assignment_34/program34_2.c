//////////////////////////
//
// Function Name :Sum
// Description : write a Recursive program which accepts number from user and return summation of its digits.

//Input  : 879
//Output : 24

// Author : Srushti Subhash Sangale
// Date : 5/12/2026
//
/////////////////////////

#include<stdio.h>
#include<stdlib.h>

int Sum(int iNo)
{
    
    if(iNo == 0)
    {
        return 0;
    }
    return (iNo % 10) + Sum(iNo / 10);

}
int main()
{
    int iValue = 0, iRet = 0;

    printf("Enter the Number :\n");
    scanf("%d",&iValue);

    iRet = Sum(iValue);

    printf("%d",iRet);

    return EXIT_SUCCESS;
}