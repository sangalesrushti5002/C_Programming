//////////////////////////
//
// Function Name :Display
// Description : write a Recursive program which accepts number from user and display below pattern

//Input  : 5
//Output : 5    *   4   *   3   *   2   *   1   *

// Author : Srushti Subhash Sangale
// Date : 5/12/2026
//
/////////////////////////

#include<stdio.h>
#include<stdlib.h>

void Display(int iNo)
{
    
    static int iCnt = 1;

    if(iCnt <= iNo)
    {
        printf("%d\t*\t",iNo - iCnt);
        iCnt++;
        Display(iNo);
        
    }



}
int main()
{
    int iValue = 0;

    printf("Enter the Number :\n");
    scanf("%d",&iValue);

    Display(iValue);

    return EXIT_SUCCESS;
}