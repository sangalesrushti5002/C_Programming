//////////////////////////
//
// Function Name : ChkAlpha
// Description : Write a Program which accepts  char from user and check whwtger it is alphabet or not.
// Input : "Q"     
//Output : Q R S T U V W X Y Z

// Input : "x"
//Output : x y z
// Author : Srushti Subhash Sangale
// Date : 15/11/2026
//
/////////////////////////

#include<stdio.h>

void Display(char ch)
{
    char i = '\0';

    if(ch >= 'A' && ch <= 'Z')
    {
        for(i = ch; i <= 'Z'; i++)
        {
            printf("%c\t",i);
        }
    }
    else if(ch >= 'a' && ch <= 'z')
    {
        for(i = ch; i >= 'a'; i--)
        {
            printf("%c\t",i);
        }
    }
    else
    {
        return;
    }
}

int main()
{
    char cValue = '\0';

    printf("Enter the character: ");
    scanf("%c",&cValue);

    Display(cValue);

    return 0;
}