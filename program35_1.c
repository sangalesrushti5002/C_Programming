//////////////////////////
//
// Function : WhiteSpace
// Description : write a Recursive program which accepts string from user and return its whitespaces.

//Input  : HE llo WOr lD
//Output : 30

// Author : Srushti Subhash Sangale
// Date : 6/12/2026
//
/////////////////////////

#include<stdio.h>
#include<stdlib.h>

int WhiteSpace(char *str)
{
    if(*str == '\0')
    {
        return 0;
    }
    if(*str == ' ')
    {
        return 1 + WhiteSpace(str + 1);
    }
    else
    {
        return WhiteSpace(str + 1);

    }

}
int main()
{
    char Arr[50];
    int iRet = 0;

    printf("Enter the string: \n");
    scanf("%[^\n]",Arr);

    iRet = WhiteSpace(Arr);

    printf("Number of whitespaces are : %d\n",iRet);

    return EXIT_SUCCESS;
}