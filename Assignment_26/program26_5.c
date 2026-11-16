//////////////////////////
//
// Function Name : ChkAlpha
// Description : Write a Program which accepts  char from user and check whwtger it is alphabet or not.
// Input : "A"     
//Output : Decimal 65
//         Octal 0101
//         Hexadecimal  0X41
// Author : Srushti Subhash Sangale
// Date : 15/11/2026
//
/////////////////////////

#include<stdio.h>

void Display(char ch)
{
    printf("Decimal      : %d\n", (unsigned char)ch);

    printf("Octal        : %o\n", (unsigned char)ch);

    printf("Hexadecimal  : 0X%X\n", (unsigned char)ch);
}

int main()
{
    char cValue = '\0';

    printf("Enter the character: ");
    scanf("%c",&cValue);

    Display(cValue);

    return 0;
}