/*I am writing a program in which , I am encrypting 
() string*/
/*Meaning of decrytping in string :> if we substraction of 1 in
char or string ,then that 1 will be substracted in ascci 
value of the char or char of string  */
#include<stdio.h>
#include<conio.h>
char decrypt(char *ptr){
    //int i=0;
    while(*ptr !='\0'){
        *ptr = *ptr-1;
        ptr++;
       
    }
  
}
    int main(){
    char st[]= "J!mpwf!nztfmg";
    printf("encrpted string of (%s) to ",st);
decrypt(st);
     printf("decrpted(simple) string  (%s)",st);
     

return 0;

}