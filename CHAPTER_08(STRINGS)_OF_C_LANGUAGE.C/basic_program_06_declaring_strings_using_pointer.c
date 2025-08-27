/*DECLARING STRING  WITH THE HELP OF POINTERS*/
#include<stdio.h>
#include<conio.h>
    int main(){
/*This (*str) char pointer,point to that location where
("MANDEEP SINGH") string is stored .This way is not directly applicable in 
numeric arrays because we have to point one by one with pointer 
because a pointer is capable to store address of one int,float at one 
time
    In strings,,
    char *str == char str[]*/
    char *str = "MANDEEP SINGH";
    // OR char str[]="MANDEEP SINGH";
    /*This tell to compilar to store this string 
    in memoary and store the assigned address of first character in
    char pointer */
    printf("your name is ");
   puts( str);
// OR  printf("%s",str),the address of chars are updated automatic;
return 0;
}