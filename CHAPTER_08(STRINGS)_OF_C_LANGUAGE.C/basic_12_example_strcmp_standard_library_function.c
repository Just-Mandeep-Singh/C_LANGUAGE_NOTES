//In this program, I write an example of strcmp() function 
// and understand how it works
#include<stdio.h>
#include<conio.h>
#include<string.h>
/*This strcmp() function is come from <string.h>
header file*/
int main(){
char *str_1="Man";// ascii value of a is 97
char *str_2 ="Men";// ascii value of e is 101
int num = strcmp(str_1,str_2);
/*strcmp(string01,string02) function is use to compare the difference(-4) in 
ascci value of first unsimillar chars(a and e) in string and return -1 .
1. if  ascci value of  char of string_01 > first unsimillar char of string_2
or if ascci value str01-ascci value str02 = positive
then compilar return 1 .
2. if ascci value of first unsimillar char of string_01 <  first unsimillar char of string_2
if ascci value str01 - ascci value str02 = negative
then comipilar return  -1 . 
 3. if ascci value str01 - ascci value str02 = 0
 the compilar return 0 */
printf("difference in ascii values of unsimillar char of strings = %d ",num);
return 0;
}