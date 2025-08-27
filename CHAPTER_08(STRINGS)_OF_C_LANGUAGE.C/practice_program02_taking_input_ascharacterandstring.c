/*In this program,we will take input as char by char and by string*/
#include <stdio.h>
#include <conio.h>
int main()
{
    char st1[] = {'M', 'A', 'N', 'U', '\0'};
    int i = 0;
    printf("printing char by char\n");
    while (st1[i] != '\0')
    {
        printf("%c\n", st1[i]);
        i++;

    }
 /*In program we printed char by char*/

    printf("\n<<<<<<<<<>>>>>>>>>>>>>\n\n");
    char st2[] = "   MANU";
    printf("%s", st2);
//In this program printed string
    return 0;
}