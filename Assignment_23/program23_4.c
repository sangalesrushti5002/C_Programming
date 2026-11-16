//////////////////////////
//
// Function Name : DisplayDigit
// Description : Write a Program which accepts  string from user  and display only digits from that screen.
// Input : "Marve89llo12a"

//Output : 8912
// Author : Srushti Subhash Sangale
// Date : 15/11/2026
//
/////////////////////////

#include<stdio.h>
#include<stdlib.h>

void  DisplayDigit(char *str)
{
    int i = 0;

    while(str[i] != '\0')
    {
        if(str[i] >= '0' && str[i] <= '9')
        {
            printf("%c",str[i]);
        }
       
        i++;
    }

}
int main()
{
    char arr[20];

    printf("enter string : ");
    scanf("%[^'\n']s",arr);

    DisplayDigit(arr);


    return EXIT_SUCCESS;
}