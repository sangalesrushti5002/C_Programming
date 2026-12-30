//////////////////////////
//
//Function : CountWhite.
// Description : write a Application which accepts File name from user and count number of white spaces from that file.
//Input  : Demo.txt
//Output : Number of whitespaces are 2

// Author : Srushti Subhash Sangale
// Date : 29/12/2026
//
/////////////////////////

#include<stdio.h>
#include<stdlib.h>
#include<io.h>
#include<fcntl.h>

int CountWhite(char FName[])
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
        printf("Character = [%c]\n",Arr[i]);
        
        if(Arr[i] == ' ')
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

    printf("Enter File name :\n ");
    scanf("%29s",FileName);

    iRet = CountWhite(FileName);

    printf("Number of white spaces are : %d",iRet);

    return EXIT_SUCCESS;
}