/*This program print the address of a variable and with
that address it will print the value of that variable*/
#include<stdio.h>
#include<conio.h>
int main(){
    int number = 34;
    int *num;
    num = &number;
    printf("the address of the number variable is %d\n",num);
    printf("the value of the number variable with help of pointer =%d",*num);
    return 0;
}