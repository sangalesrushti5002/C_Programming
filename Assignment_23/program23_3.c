//////////////////////////
//
// Function Name : strtogglex
// Description : Write a Program which accepts  string from user  and toggle the case
// Input : "Marvellous Multi OS"

//Output : mARVELLOUS mULTI os
// Author : Srushti Subhash Sangale
// Date : 15/11/2026
//
/////////////////////////

#include<stdio.h>
#include<stdlib.h>

void  strtogglex(char *str)
{
    int i = 0;

    while(str[i] != '\0')
    {
        if(str[i] >= 'A' && str[i] <= 'Z')
        {
            str[i] = str[i] + 32;  
        }
        else if(str[i] >= 'a' && str[i] <= 'z')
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

     strtogglex(arr);

    printf("Modified string is %s",arr);

    return EXIT_SUCCESS;
}