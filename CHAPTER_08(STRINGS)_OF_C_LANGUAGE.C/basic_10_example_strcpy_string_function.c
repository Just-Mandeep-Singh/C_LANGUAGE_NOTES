/*In this program ,I will write an example of strcpy() function
using <string.h> header file */
#include<stdio.h>
#include<conio.h>
#include<string.h>
int main(){
   
    char string_1[] = "KEEP WORKING AND KEEP GROWING";//>>source
    // or char *string_1 ="Mandeep";
     char string_2[70];//>> target
    strcpy(string_2,string_1);
    /*strcpy(targat,source)  funtion is use to do just copy the content of string_1
    into string_2*/
     printf("Now the contant of string_2 is >> (%s)\n",string_1);
    printf("Now the contant of string_2 is >> (%s)",string_2);

    return 0;
}