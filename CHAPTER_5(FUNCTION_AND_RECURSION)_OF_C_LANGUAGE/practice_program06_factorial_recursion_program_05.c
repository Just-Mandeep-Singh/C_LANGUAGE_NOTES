// RECURSION==> it is that function which call itself
// again and again until the basis condition not not get  true
//  I AM WRITING AN PROGRAM WHOM PRINT AND  OF THE FACTORIAL OF GIVEN NUMBER with the help of recusion
// main formula of factorial(n) = n*factorial(n-1)
#include<stdio.h>
#include<conio.h>
int factorial(int number);// ==> function prototype 
// this factorial function is cable to store int value in the
// address of number(place holder) and it return int 
// int factorial() is function which store the integer value on the 
//address of number variable and return the output in integer
int main(){
    int number;
    printf("Enter the number = ");
    scanf("%d",&number);
    printf("the factorial of %d is %d",number,factorial(number));//==> function call
    // factorial(number) is function call , whole function will return 
    // the output on this address and after exicuting the all conditions
    return 0;
}
int factorial(int number){// ==> function defination // this is function defination and send the resulting
// value on the address of function call after exicuting all conditions/*int sum(int number) function, which have some conditions
/* it is function defination it take the commond from the function call check and exicute the all conditions
and return the result of all conditions*/
 printf("(%d)",number);
    if(number==0 || number== 1){
        return 1;
    }
   
    else{
         
        return number*factorial(number-1);//factorial(number-1) is function call 
      
    /* this is recursive function , it calls to itself again and again until the
    it would not reach to the baise condition,it will break the main condition and after reaching
 to the baise condition it reassble the all conditions and return the final result to factorial(number) funciton call*/
    }
        
        
        }