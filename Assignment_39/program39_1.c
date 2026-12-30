//////////////////////////
//
//
// Description : write a Application which accepts name from user and open that file in read mode
//Input  : Demo.txt
//Output : File Opened Successfully

// Author : Srushti Subhash Sangale
// Date : 29/12/2026
//
/////////////////////////

#include<stdio.h>
#include<stdlib.h>
#include<fcntl.h>           //file control.h
#include<unistd.h>          //universal std.h

int main()
{
    int fd = 0;
    char Fname[30];

    printf("Enter file name :\n");
    scanf("%s",Fname);

    fd = open(Fname,O_RDONLY);

    if(fd == -1)
    {
        printf("Unable to open file \n");
        return EXIT_FAILURE;
    }
    else
    {
        printf("File opened successfully with fd : %d\n",fd);
    }

    close(fd);
  
    return EXIT_SUCCESS;
}