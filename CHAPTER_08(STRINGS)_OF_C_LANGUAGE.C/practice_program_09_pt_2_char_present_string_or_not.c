/*In this program ,i will check given character is present in string or not
and number of occurence of that characater*/
#include <stdio.h>
#include <conio.h>
int checks(char *str, char *c)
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

return i;
}
int main()
{
    char st[] = "Mandeeep";
   // char ch[] = "e";
    char ch[2] ;
    printf("enter the char you want to check = ");
    scanf("%s",&ch);
    int number;
 // printf("Enter which character you want to see present or not\n");
    // printf("also,it's number of occurence in string = ");
    // scanf("%s",ch);
  number = checks(st, ch);
if(number>0){
printf("your char (%s) is present in string (%s) \n",ch,st );
    printf("number of occurance is %d",number);
}
    return 0;
}