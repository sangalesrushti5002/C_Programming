//////////////////////////
//
// Function Name :Display
// Description : write a Recursive program which display below pattern

//Input  : 5
//Output : 1    2   3   4   5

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
        printf("%d\t",iCnt);
        iCnt++;
        Display(iNo);
    }

}
int main()
{
    Display(5);

    return EXIT_SUCCESS;
}