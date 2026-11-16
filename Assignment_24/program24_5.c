//////////////////////////
//
// Function Name : StrRevX
// Description : Write a Program which accepts  string from user  and reverse that string from place.
// Input : "abcd"     
//Output : dcba

// Input : "abba"
//Output : abba
// Author : Srushti Subhash Sangale
// Date : 15/11/2026
//
/////////////////////////

#include<stdio.h>
#include<stdlib.h>

void StrRevX(char *str)
{
    int iStart = 0;
    int iEnd = 0;
    char temp;

    while(str[iEnd] != '\0')
    {
        iEnd++;
    }
    iEnd--;

    while(iStart , iEnd)
    {
        temp = str[iStart];
        str[iStart] = str[iEnd];
        str[iEnd] = temp;

        iStart++;
        iEnd--;
    }

}
int main()
{
    char arr[100];

    printf("enter string : ");
    scanf("%99[^'\n']s",arr);

    StrRevX(arr);

    printf("Modified string  is %s ",arr); 


    return EXIT_SUCCESS;
}