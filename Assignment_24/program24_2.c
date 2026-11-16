//////////////////////////
//
// Function Name : CountChar
// Description : Write a Program which accepts  string from user  and accept one character and return frequency of that character.
// Input : "Marvellous Multi Os."
//          M
//Output : 2
// Input : "Marvellous Multi Os."
//          W
//Output : 0
// Author : Srushti Subhash Sangale
// Date : 15/11/2026
//
/////////////////////////

#include<stdio.h>
#include<stdlib.h>

int CountChar(char *str,char ch)
{
    int i = 0;
    int iCount = 0;

    while(str[i] != '\0')
    {
       if(str[i] == ch)
       {
          iCount++;
       }
       i++;
    }
    return iCount;

}
int main()
{
    char arr[100];
    char cValue;
    int iRet = 0;

    printf("enter string : ");
    scanf("%[^'\n']s",arr);

    printf("Enter character : ");
    scanf(" %c",&cValue);

    iRet = CountChar(arr,cValue);

    printf("Character frequency is %d ",iRet); 


    return EXIT_SUCCESS;
}