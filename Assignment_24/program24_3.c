//////////////////////////
//
// Function Name : FirstChar
// Description : Write a Program which accepts  string from user  and accept one character and return index of  first occurence of that character.
// Input : "Marvellous Multi Os."
//          M
//Output : 0
// Input : "Marvellous Multi Os."
//          W
//Output : -1
// Author : Srushti Subhash Sangale
// Date : 15/11/2026
//
/////////////////////////

#include<stdio.h>
#include<stdlib.h>

int FirstChar(char *str,char ch)
{
    int i = 0;

    while(str[i] != '\0')
    {
       if(str[i] == ch)
       {
          return i;
       }
       i++;
    }
    return -i;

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

    iRet = FirstChar(arr,cValue);

    printf("Character location  is %d ",iRet); 


    return EXIT_SUCCESS;
}