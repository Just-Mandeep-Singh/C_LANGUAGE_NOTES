/* THIS PROGRAM HELP US TO UNDERSTAND , WHAT IS POINTER AND HOW
IT'S WORK
==> POINTER(pointer to integer) IS THAT VARIABLE ,WHICH ABLE TO STORE AN ADDRESS TO AN VARIABLE
:VARITABLE COULD ANY TYPE SUCH AS INTEGER,FLOAT,DOUBLE,CHAR*/
#include <stdio.h>

#include <conio.h>
int main()
{
    int i = 34;
    int *j;
    j = &i; /*now j varible become a pointer with * and j is
     able to store the address of i varible*/
    printf("the value of i is %d\n", i);
    printf("the value of i is %d\n",*j);
    printf("the address of i is %u\n",&i);
    printf("the address of i is  %u\n",j);
    printf("the address of i is %d\n",&(*j));
    printf("the address of j is %u\n ",&j);
    printf("the value of j is %u\n",*(&j));
   printf("the value of j is %u\n",j);
    
    return 0;
}