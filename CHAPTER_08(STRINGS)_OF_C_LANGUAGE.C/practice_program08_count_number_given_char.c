/*I am going to write an program,which count the number 
of occurence of a given character in a string*/
#include<stdio.h>
#include<conio.h>
int count(char *ptr,char *pt){
   int num =0;
    while(*ptr!='\0'){
         
        if(*ptr == *pt){
            num++;
        }
       ptr++; 
    }
    return num;
}
    int main(){
    char st[]="Mandeep";
    char c[]= "e";
  int number =  count(st,c);
printf("number of (%s) character in string of (%s) is :%d",c,st,number);
return 0;
}