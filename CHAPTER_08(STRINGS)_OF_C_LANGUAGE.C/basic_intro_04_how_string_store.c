// IN THIS PROGRAM I WILL TRY TO SHOW HOW STRING LOOKS AND STORE IN MEMORARY LOCATION
#include <stdio.h>
#include <conio.h>
int main()
{
    char string[] = {'M', 'A', 'N', 'D', 'E', 'E', 'P', '\0'};

    char *ptr = &string[0];
    // in numeric arrays or character arrays(string)
    // we can store the address of 1st element
    // int *ptr = string;
    // for(int i = 0;i<8;i++){
    //     printf(" the address of string[%d} is :%u\n",i,&string[i]);
    // }
    // address  of characters stored in character array(string),
    // increse by 1 , not because of i++ ,because of size of a charactar
    // in memoray is 1 byte
    //::::::::::::::::::::::::::>same task with while loop<::::::::::::::::::::::
    while (*ptr != '\0')
    {
        printf("the address of character stored in character array is: %u \n ", ptr);
ptr++;
    }

    
    return 0;
}