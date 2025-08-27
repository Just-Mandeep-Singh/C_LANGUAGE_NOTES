/* In this program we print whole string from the file
using fputc() function and EOF constant*/
#include <stdio.h>

#include <conio.h>
int main()
{
    FILE *ptr;
    ptr = fopen("fputc_string.txt", "r");
    char c = fgetc(ptr);
    while (c != EOF)
    {
        printf("%c", c);
        c = fgetc(ptr);
    }
    return 0;
}