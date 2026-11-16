//////////////////////////
//
// Function Name : DisplaySchedule
// Description : Accept division of student  from user and depends on division display exam timing .there are 4 divisions
// in school A,B,C,D exam of A at 7 am,B 8.30 am,c 9.20 Am,D 10.30 am.
// Input : "C"     
//Output : your exam is at  9.20 am

// Input : "d"
//Output : your exam is at 10.30m
// Author : Srushti Subhash Sangale
// Date : 15/11/2026
//
/////////////////////////

#include<stdio.h>

void DisplaySchedule(char chDiv)
{
    if(chDiv == 'A' || chDiv == 'a')
    {
        printf("Your exam at 7 AM");
    }
    else if(chDiv == 'B' || chDiv == 'b')
    {
        printf("Your exam at 8.30 AM");
    }
    else if(chDiv == 'C' || chDiv == 'c')
    {
        printf("Your exam at 9.20 AM");
    }
    else if(chDiv == 'D' || chDiv == 'd')
    {
        printf("Your exam at 10.30 AM");
    }
    else
    {
        printf("Invalid Division");
    }
}

int main()
{
    char cValue = '\0';

    printf("Enter your division: ");
    scanf("%c",&cValue);

    DisplaySchedule(cValue);

    return 0;
}