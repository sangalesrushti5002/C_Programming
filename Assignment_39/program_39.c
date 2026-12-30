//File IO in C

#include<stdio.h>
#include<stdlib.h>
#include<fcntl.h>           //file control.h

int main()
{
    int fd = 0;

    fd = creat("Demo.txt",0777);

    return EXIT_SUCCESS;
}