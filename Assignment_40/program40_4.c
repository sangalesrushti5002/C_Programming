//////////////////////////
//
//Function : CountChar
// Description : write a Application which accepts File name and character from user and count number of occurence of character from that file.
//Input  : Demo.txt
//           M
//Output : Frequency of M is 7 

// Author : Srushti Subhash Sangale
// Date : 29/12/2026
//
/////////////////////////

#include<stdio.h>
#include<stdlib.h>
#include<io.h>
#include<fcntl.h>

int CountChar(char FName[], char Ch)
{
    int fd = 0;
    char Arr[1000];
    int iRet = 0;
    int iCount = 0;
    int i = 0;

    fd = open(FName , O_RDONLY);

    if(fd == -1)
    {
        printf("unable to open file\n");
        return -1;
    }

    iRet = read(fd , Arr , sizeof(Arr));
    printf("Bytes read : %d\n",iRet);
    
    for(i = 0; i < iRet; i++)
    {
        if(Arr[i] == Ch)
        {
            iCount++;
        } 
    }
    close(fd);
    return iCount;

}
int main()
{
    char FileName[30];
    int iRet = 0;
    char cValue;

    printf("Enter File name :\n ");
    scanf("%s",FileName);

    printf("Enter the character :\n ");
    scanf(" %c",&cValue);

    iRet = CountChar(FileName,cValue);

    printf("Frequency is %d\n",iRet);

    return EXIT_SUCCESS;
}