// STRINGS:> it is 1-d array of charactors and terminated(ended up) by null charactor(\0);
#include <stdio.h>
#include <conio.h>
// PRINTING STRINGS USING LOOPS
int main()
{
    // first way to intailizing a string;
    char string[8] = {'M', 'A', 'N', 'D', 'E', 'E', 'P','\0'}; // NAIVE WAY TO PRINT AN ARRAY
    // int *ptr= &string[0];
    for (int i = 0; i < 8; i++)
    {
        printf("%c", string[i]);
    }
    printf("\n");
    char st[] = "MANDEEP";// In this case C compilar automatically add null character
    // in the end  of this charactor array  
    char *ptr = &st[0];
    // char *ptr = st;
    while (*ptr != '\0')
    { /* this  is null charactor(\0) ,i use the print string with
the help of charactors to terminate the charactor i use (\0)*/
        printf("%c", *ptr);
        ptr++;
    }
    printf("\n");
    /* second short way to intailizing a string*/
    char str[] = "MANDEEP";
    for (int i = 0; i < 13; i++)
    {
        printf("%c", str[i]);
    }
    return 0;
}