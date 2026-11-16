//////////////////////////
//
// Function Name : struwrx
// Description : Write a Program which accepts  string from user  and covert it into upper case.
// Input : "Marvellous Multi OS"

//Output : MARVELLOUS MULTI OS 
// Author : Srushti Subhash Sangale
// Date : 15/11/2026
//
/////////////////////////

#include<stdio.h>
#include<stdlib.h>

void struwrx(char *str)
{
    int i = 0;

    while(str[i] != '\0')
    {
        if(str[i] >= 'a' && str[i] <= 'z')
        {
            str[i] = str[i] - 32;  
        }
        i++;
    }

}
int main()
{
    char arr[20];

    printf("enter string : ");
    scanf("%[^'\n']s",arr);

    struwrx(arr);

    printf("Modified string is %s",arr);

    return EXIT_SUCCESS;
}