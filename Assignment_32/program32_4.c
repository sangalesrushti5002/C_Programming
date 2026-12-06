//////////////////////////
//
// Function Name :Display
// Description : write a Recursive program which display below pattern

//Output :  A   B   C   D   E

// Author : Srushti Subhash Sangale
// Date : 5/12/2026
//
/////////////////////////

#include<stdio.h>
#include<stdlib.h>

void Display()
{
    
    static char ch = 'A';

    if(ch <= 'E')
    {
        printf("%c\t",ch);
        ch++;
        Display();
    }

}
int main()
{
    Display();

    return EXIT_SUCCESS;
}