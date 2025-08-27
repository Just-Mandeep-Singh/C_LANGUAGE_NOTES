 // THIS PROGRAM PRINT THE FACTORIAL OF N NUMBER , N SHOULD BE GIVEN BY USER 
// factorial(3)-->1*2*3
// factorial(n) = factorial(n)*factorial(n-1)
#include<stdio.h>
#include<conio.h>
//  I AM WRITING AN PROGRAM WHOM PRINT AND  OF THE FACTORIAL OF GIVEN NUMBER
int main(){
   int  factorial=1, sum=0,number;
 
   printf("Enter the value , whom you want to see factorial \n and and how it works = ");
   scanf("%d",&number);
   for(int a = 2;a<=number;a++){
  
    
    factorial *=a;// IN THIS a is mutliply with factorial and reulted value will be store in address of factorial
    // it will do continuesly until the above condition get false
   // sum+=factorial;// this will store the multplied value of factorial
  
    
  printf("(%d)*(%d)factorial(%d)\n",a-1,a,factorial);
   }
   
printf("factorial of %d is %d",number,factorial);
   // printf("sum of factorial values is %d",sum);
   
    return 0;
}