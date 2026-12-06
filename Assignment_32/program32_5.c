//////////////////////////
//
// Function Name :Display
// Description : write a Recursive program which display below pattern

//Output :  a   b   c   d   e

// Author : Srushti Subhash Sangale
// Date : 5/12/2026
//
/////////////////////////

#include<stdio.h>
#include<stdlib.h>

void Display()
{
    
    static char ch = 'a';

    if(ch <= 'e')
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