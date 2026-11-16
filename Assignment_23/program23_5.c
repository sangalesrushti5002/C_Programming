//////////////////////////
//
// Function Name : CountWhite
// Description : Write a Program which accepts  string from user  and count number of white spaces.
// Input : "Marvellous Infosystems."

//Output : 1
// Author : Srushti Subhash Sangale
// Date : 15/11/2026
//
/////////////////////////

#include<stdio.h>
#include<stdlib.h>

int  CountWhite(char *str)
{
    int i = 0;
    int iCount = 0;

    while(str[i] != '\0')
    {
       if(str[i] == ' ')
       {
          iCount++;
       }
       i++;
    }
    return iCount;

}
int main()
{
    char arr[20];
    int iRet = 0;

    printf("enter string : ");
    scanf("%[^'\n']s",arr);

    iRet = CountWhite(arr);

    printf("%d",iRet);


    return EXIT_SUCCESS;
}