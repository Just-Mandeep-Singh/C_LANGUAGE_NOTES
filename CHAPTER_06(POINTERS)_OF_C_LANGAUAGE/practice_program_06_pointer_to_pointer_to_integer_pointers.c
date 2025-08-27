// this program will print the value of a variable using pointer to pointer to integer
#include<stdio.h>

#include<conio.h>
    int main(){
    int a=4;
    int *b;
    b=&a;
    int **c;
    c= &b;
    printf("the value of a is %d",**c);
return 0;
}