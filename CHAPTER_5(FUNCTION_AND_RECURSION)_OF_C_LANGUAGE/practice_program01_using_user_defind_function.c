// THIS PROGRAM CALCULATE THE AVERAGE OF THREE NUMBERS,
// WHICH IS GIVEN BY USER
// WE WRITE IT WITH NOT WITH LIBRARY FUNCTION,USE USER DEFINED FUNCTION
#include<stdio.h>
float average(float a,float b,float c);// IT IS FUNCTION PROTOYPE;
// AND (int a,int b, int c) it is paramerters

int main(){
    float a,b,c;
    printf("Enter the a value  = ");
    scanf("%f",&a);
printf("Enter the b value  = ");
scanf("%f",&b);
  printf("Enter the c value  = ");
  scanf("%f",&c);
  printf("The average of a,b,c is %.02f",average(a,b,c));// IT IS FUNCTON CALL 
  // (a,b,c) is argument because it has actual values in function

    return 0;
}// there (a,b,c) of int main can not affect (a,b,c) of average function
float average(float a,float b,float c){ // IT IS FUNCTION DEFINATION
    float  n= (a+b+c)/3;
    return n;
}