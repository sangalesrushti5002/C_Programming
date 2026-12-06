//////////////////////////
//
// Function Name :Display
// Description : write a Recursive program which display below pattern

//Output :  *   *   *   *   *

// Author : Srushti Subhash Sangale
// Date : 5/12/2026
//
/////////////////////////

#include<stdio.h>
#include<stdlib.h>

void Display()
{
    
    static int iCnt = 1;

    if(iCnt <=5)
    {
        printf("*\t");
        iCnt++;
        Display();
    }

}
int main()
{
    Display();

    return EXIT_SUCCESS;
}