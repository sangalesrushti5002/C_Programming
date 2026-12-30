//////////////////////////
//
//
// Description : write a Application which accepts File name from user and create that file in read mode
//Input  : Pune.txt
//Output : File CreatedS Successfully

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

    fd = open(Fname,O_CREAT | O_WRONLY , 0777);

    if(fd == -1)
    {
        printf("Unable to create file \n");
        return EXIT_FAILURE;
    }
    else
    {
        printf("File created successfully with fd : %d\n",fd);
    }

    close(fd);
  
    return EXIT_SUCCESS;
}