//////////////////////////
//
// Function Name : strlwrx
// Description : Write a Program which accepts  string from user  and covert it into lower case.
// Input : "Marvellous Multi OS"

//Output : marvellous multi os  
// Author : Srushti Subhash Sangale
// Date : 15/11/2026
//
/////////////////////////

#include<stdio.h>
#include<stdlib.h>

void strlwrx(char *str)
{
    int i = 0;

    while(str[i] != '\0')
    {
        if(str[i] >= 'A' && str[i] <= 'Z')
        {
            str[i] = str[i] + 32;  
        }
        i++;
    }

}
int main()
{
    char arr[20];

    printf("enter string : ");
    scanf("%[^'\n']s",arr);

    strlwrx(arr);

    printf("Modified string is %s",arr);

    return EXIT_SUCCESS;
}