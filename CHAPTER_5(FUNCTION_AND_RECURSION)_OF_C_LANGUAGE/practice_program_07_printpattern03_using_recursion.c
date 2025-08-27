/*IN THIS PROGRAM I WILL PRINT THE PATTERN OF N NUMBER USING RECURSION
FOR N=1 , PRINT ***
FOR N=2 , PRINT **
FOR N=3 , PRINT *      */
#include<stdio.h>
#include<conio.h>
void printpattern(int number);
int main(){
    int number =3;
    // printf("Enter the number , whom you want to print pattern = ");
    // scanf("%d",&number);
    printpattern(number);
}
void printpattern(int number){
    if(number ==1){
       printf("*\n");
        return; 
    }
 for(int i=1;i<=number;i++){
    printf("*");
 }
 printf("\n");
printpattern(number-1);
/*first print the (*) then create next line*/
/*we put this recusion in below the loop condition because it will
first * then update the line and we want to print * pattern in decending order*/

}