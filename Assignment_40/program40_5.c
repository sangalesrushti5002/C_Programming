//////////////////////////
//
//Function : DisplayN
// Description : write a Application which accepts File name and one count  from user and read that number of characters from starting position.
//Input  : Demo.txt
//           12
//Output : Display first 12 characters from file

// Author : Srushti Subhash Sangale
// Date : 29/12/2026
//
/////////////////////////

#include<stdio.h>
#include<stdlib.h>
#include<io.h>
#include<fcntl.h>

int DisplayN(char FName[], int iSize)
{
    int fd = 0;
    char Arr[1000];
    int iRet = 0;
    int i = 0;

    fd = open(FName , O_RDONLY);

    if(fd == -1)
    {
        printf("unable to open file\n");
        return -1;
    }

    iRet = read(fd , Arr , iSize);
    
    for(i = 0; i < iRet; i++)
    {
        
       printf("%c",Arr[i]);
      
    }
    close(fd);

}
int main()
{
    char FileName[30];
    int iValue = 0;

    printf("Enter File name :\n ");
    scanf("%s",FileName);

    printf("Enter the number of character :\n ");
    scanf(" %d",&iValue);

    DisplayN(FileName, iValue);

    

    return EXIT_SUCCESS;
}