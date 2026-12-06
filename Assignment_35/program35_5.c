//////////////////////////
//
// Function : Reverse
// Description : write a Recursive program which accepts number from user and return its reverse number 

//Input  : 123
//Output : 321

// Author : Srushti Subhash Sangale
// Date : 6/12/2026
//
/////////////////////////

#include<stdio.h>
#include<stdlib.h>

int Reverse(int iNo)
{
    static int iRev = 0;

    if(iNo != 0)
    {
        iRev = (iRev * 10) + (iNo % 10);
        Reverse(iNo / 10);
    }
    return iRev;
}
    
int main()
{
    int iValue = 0;
    int iRet = 0;

    printf("Enter the number: \n");
    scanf("%d",&iValue);

    iRet = Reverse(iValue);

    printf("Reverse number  is: %d\n",iRet);

    return EXIT_SUCCESS;
}