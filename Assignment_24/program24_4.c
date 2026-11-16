//////////////////////////
//
// Function Name : LastChar
// Description : Write a Program which accepts  string from user  and accept one character and return index of  last occurence of that character.
// Input : "Marvellous Multi Os."
//          M
//Output : 11
// Input : "Marvellous Multi Os."
//          W
//Output : -1
// Author : Srushti Subhash Sangale
// Date : 15/11/2026
//
/////////////////////////

#include<stdio.h>
#include<stdlib.h>

int LastChar(char *str,char ch)
{
    int i = 0;
    int iRet = -1;

    while(str[i] != '\0')
    {
       if(str[i] == ch)
       {
          iRet = i;
       }
       i++;
    }
    return iRet;

}
int main()
{
    char arr[100];
    char cValue;
    int iRet = 0;

    printf("enter string : ");
    scanf("%99[^'\n']s",arr);

    printf("Enter character : ");
    scanf(" %c",&cValue);

    iRet = LastChar(arr,cValue);

    printf("Character location  is %d ",iRet); 


    return EXIT_SUCCESS;
}