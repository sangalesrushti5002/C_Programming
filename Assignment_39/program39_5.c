//////////////////////////
//
//
// Description : write a Application which accepts File name from user and one string from user and write that string  at the end of file.
//Input  : Pune.txt
//           Hello World
//Output : write hello world at the end of pune.txt

// Author : Srushti Subhash Sangale
// Date : 29/12/2026
//
/////////////////////////

#include<stdio.h>
#include<stdlib.h>
#include<unistd.h>
#include<fcntl.h>
#include<string.h>

int main()
{
    int fd = 0;
    char Fname[30];
    char Data[100];

    printf("Enter the file name :\n");
    scanf("%29s",Fname);

    printf("Enter a string :\n");
    scanf(" %99[^\n]",Data);

    fd = open(Fname, O_WRONLY | O_APPEND);


    if(fd == -1)
    {
        printf("Unable to open the file\n");
        return EXIT_FAILURE;
    }
    else
    {
        printf ("File gets opened with fd : %d\n",fd);
        write(fd,Data,strlen(Data));
        
        close(fd);
    }
   
    return EXIT_SUCCESS;
}