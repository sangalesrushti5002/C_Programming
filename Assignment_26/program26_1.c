//////////////////////////
//
// Function Name : DisplaySchedule
// Description : write a program which displays ASCII table .table contains symbol,decimal,hexadecimal,octal representation of every member from 0 to 255.

// Author : Srushti Subhash Sangale
// Date : 15/11/2026
//
/////////////////////////

#include<stdio.h>

void DisplayASCII()
{
    int i = 0;

    printf("Symbol\tDecimal\tHexadecimal\tOctal\n");

    for(i = 0; i <= 255; i++)
    {
        printf("%c\t%d\t%X\t\t%o\n", i, i, i, i);
    }
}

int main()
{
    DisplayASCII();

    return 0;
}