//////////////////////////
//
//
// Description : write a Application which accepts File name from user and display size of a file 
//Input  : Pune.txt
//Output : File size is 56 bytes

// Author : Srushti Subhash Sangale
// Date : 29/12/2026
//
/////////////////////////

#include<stdio.h>
#include<stdlib.h>
#include<unistd.h>
#include<fcntl.h>

int main()
{
    int fd = 0;
    int iRet = 0;
    char Fname[30];

    printf("Enter the file name :\n");
    scanf("%s",Fname);

    fd = open(Fname,O_RDONLY);

    if(fd == -1)
    {
        printf("Unable to open the file\n");
        return EXIT_FAILURE;
    }

    iRet = lseek(fd, 0 , SEEK_END);

    if(iRet == -1)
    {
        printf("unable to calculate file size \n");
        close(fd);
        return EXIT_FAILURE;

    }
    printf("File size is : %d bytes\n",iRet);

    close(fd);

  

    return 0;
}