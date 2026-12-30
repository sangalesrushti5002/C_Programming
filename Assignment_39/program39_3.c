//////////////////////////
//
//
// Description : write a Application which accepts File name from user and read all data from that file and display contents on screen. 
//Input  : Pune.txt
//Output : Display all data of file

// Author : Srushti Subhash Sangale
// Date : 29/12/2026
//
/////////////////////////

#include<stdio.h>
#include<unistd.h>
#include<fcntl.h>

int main()
{
    int fd = 0;

    char Arr[20] = {'\0'};

    fd = open("Pune.txt",O_RDONLY);

    if(fd == -1)
    {
        printf("Unable to open the file\n");

        return -1;
    }
    else
    {
        printf ("File gets opened with fd : %d\n",fd);
        read(fd,Arr,13);

        printf("Data from file is : %s\n",Arr);
        
        close(fd);

    }

    return 0;
}