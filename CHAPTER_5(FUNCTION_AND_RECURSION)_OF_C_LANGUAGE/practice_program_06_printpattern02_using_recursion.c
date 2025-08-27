//THIS PROGRAM PRINT * PATTERN USING RECURSION 
// if n=1 then *
// if n=2 then**
// if n=3 then ***
#include<stdio.h>
#include<conio.h>
void printpattern(int number);
int main(){
int i = 5; 
printpattern(i);
    return 0;
}
void printpattern(int number){
    if(number ==1){
        printf("*\n");
        return ;
    }
    printpattern(number-1);
    for(int i=1;i<=number;i++){
        printf("*");
    }
    /*This will first create the line then print the (*) */
    printf("\n");
}