// NEW CONCEPT IN POINTERS 
// PIONTER IN POINTER == pointer to pointer to integer;
/* pointer to integer and pointer to pointer work in any type of variables 
for instance :- integer,float,double,char*/
#include<stdio.h>
#include<conio.h>
    int main(){
    int a=43;
    int *b;
    b =&a;// b is become a pointer by * ,now it is capable to store address of an 
    // integer variable(a) ,  
     

    int **c = &b;/*c is become a pointer by **,but now it is capable to store the 
    address of an pointer(which already have address of an integer)*/
    printf("the value of b is %u\n ",&b);
    printf("the value of b is %d\n",c);
    printf("the value of b is %d\n",b);
    printf("the value of a is %d\n",*b);
    printf("the value of a is %d\n",**c);
    printf("the value of b is %d\n",**c);
    printf("the address of c is %u\n",&c);

return 0;
}