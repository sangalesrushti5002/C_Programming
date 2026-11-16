//////////////////////////
//
// Function Name : ChkChar
// Description : Write a Program which accepts  string from user  and accept one character .check whether this char is present in string or not.
// Input : "Marvellous Multi Os."
//          e
//Output : True
// Input : "Marvellous Multi Os."
//          W
//Output : False
// Author : Srushti Subhash Sangale
// Date : 15/11/2026
//
/////////////////////////

#include<stdio.h>
#include<stdlib.h>

#define TRUE 1
#define FALSE 0

typedef int BOOL;

BOOL ChkChar(char *str,char ch)
{
    int i = 0;

    while(str[i] != '\0')
    {
       if(str[i] == ch)
       {
          return TRUE;
       }
       i++;
    }
    return FALSE;

}
int main()
{
    char arr[100];
    char cValue;
    BOOL bRet = FALSE;

    printf("enter string : ");
    scanf("%99[^'\n']s",arr);

    printf("Enter character : ");
    scanf(" %c",&cValue);

    bRet = ChkChar(arr,cValue);

    if(bRet == TRUE)
    {
        printf("Character found ");
    }
    else
    {
        printf("Character not found "); 
    }


    return EXIT_SUCCESS;
}