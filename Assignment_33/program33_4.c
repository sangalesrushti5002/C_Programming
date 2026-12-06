//////////////////////////
//
// Function Name :Display
// Description : write a Recursive program which display below pattern

//Input  : 6
//Output : A    B   C   D   E   F

// Author : Srushti Subhash Sangale
// Date : 5/12/2026
//
/////////////////////////

#include<stdio.h>
#include<stdlib.h>

void Display(int iNo)
{
    
    static int iCnt = 0;

    if(iCnt < iNo)
    {
        printf("%c\t",'A' + iCnt);
        iCnt++;
        Display(iNo);
    }

}
int main()
{
    Display(6);

    return EXIT_SUCCESS;
}