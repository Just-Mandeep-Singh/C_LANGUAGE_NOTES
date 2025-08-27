// IN STRINGS WE CAN STORE ANY ALPHABAT,NUMARIC TERM AND SYMBOLE AND SPECIAL SYMBOLE
// WHEN WE USE (%s)  TO PRINT STRING ,IT WILL NOT WORK (%c)
#include<stdio.h>

#include<conio.h>

    int main(){
        //we must know the size of character in string ,if we want to take 
        // string as input and want to print 
    char str[34];
    printf(" Enter Your name  ");
    //scanf(" %s",str);
    gets(str);// To add space in words or 
    // to write multi word string we use gets(),
    //gets() works as scanf, taking string input from the user
    //,but we cannot add any word in this functions
//: printf("Your name is %s ",str);
printf("Hey! your name is ");
 puts(str);//point to the cursor on next line
 // puts() works as printf ,to print string enter by the user
 //,but we cannot add any word in this functions
    //printf("Your name is %s",str);
    return 0;
}