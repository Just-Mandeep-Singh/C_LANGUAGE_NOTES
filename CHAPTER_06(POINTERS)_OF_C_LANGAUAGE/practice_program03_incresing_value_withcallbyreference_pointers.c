// This program increase the value of number variable by 10 times using reference
#include<stdio.h>
#include<conio.h>
int increase(int *number);
int main(){
    int num;
    printf("please! enter the number = ");
    scanf("%d",&num);
   
    printf("the value of num %d and 10x value is %d",num, increase(&num));
    return 0;
}
int increase(int *number){
    return 10*(*number);
}