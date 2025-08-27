/*I am writing a program in which , I am encrypting 
() string*/
/*Meaning of encrytping in string :> if we addition of 1 in each
char of string  ,then that 1 will be added in ascci 
value of the char of string  */
#include<stdio.h>
#include<conio.h>
char encrypt(char *ptr){
    //int i=0;
    while(*ptr !='\0'){
        *ptr = *ptr+ 1;
        ptr++;
       
    }
  
}
    int main(){
    char st[]= "I love myself";
     printf("simple string of (%s) ",st);
encrypt(st);
   printf("to encrpted string is (%s)",st);
     

return 0;

}