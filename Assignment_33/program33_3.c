//////////////////////////
//
// Function Name :Display
// Description : write a Recursive program which display below pattern

//Input  : 5
//Output : 5    4   3   2   1

// Author : Srushti Subhash Sangale
// Date : 5/12/2026
//
/////////////////////////

#include<stdio.h>
#include<stdlib.h>

void Display(int iNo)
{
    
    static int iCnt = 5;

    if(iCnt >= 1)
    {
        printf("%d\t",iCnt);
        iCnt--;
        Display(iNo);
    }

}
int main()
{
    Display(5);

    return EXIT_SUCCESS;
}