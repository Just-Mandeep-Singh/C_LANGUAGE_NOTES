/*In this program ,i will check given character is present in string or not
and number of occurence of that characater*/
#include <stdio.h>
#include <conio.h>
void checks(char *str, char *c)
{
    int i = 0;
    while (*str != '\0')
    {
        if (*str == *c)
        {
            i++;
        }

        str++;
    }
    if (i > 0)
    {
        printf("your char(%s) is present in string  ", c);
        printf("and number of occurance of (%s) is :%d",c,i);
    }
    else{
        printf("Sorry! this charactor does not exist in this string ");
    }
}
int main()
{
    char st[] = "Mandeep";
    char ch[] = "e";
 // printf("Enter which character you want to see present or not\n");
    // printf("also,it's number of occurence in string = ");
    // scanf("%s",ch);
    checks(st, ch);

    return 0;
}