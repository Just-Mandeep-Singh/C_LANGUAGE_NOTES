// THIS PROGRAM PRINT THE N NUMBER OF NATURAL NUMBER
// there(N) IS GIVEN BY USER IN DECREASING ORDER
#include<stdio.h>
#include<conio.h>
int main(){
    int number;
    printf("Please! Enter the number,there you want to print\nnatural number in decreasing order = ");
    scanf("%d",&number);
    // for(int i =0;number;number--){
    //In this case if i will give any loop condition,the program will run until number = 0
    // for(int i=1;number>=i;number-=1){
    //We already know that number-- == number-=
    for(int i=1;number>=i;number=number-1){
    // we already know number-= == number = number -1 

    

    // for(int i=0;number>=i;number--){
        printf("%d\n",number);
    }
    return 0;
}