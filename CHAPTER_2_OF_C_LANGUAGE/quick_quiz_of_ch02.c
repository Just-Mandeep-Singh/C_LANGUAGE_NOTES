#include<stdio.h>
int main(){
    // int number ;
    // printf("Enter the number = ");
    // scanf("%d",&number);
    // printf("the divisibilty test returns = %d\n",number%97);
    // if the program will give answer of 0, it means number is divisible 
    // other wise is not divisible

// step by step evaluation of 3*x/y=z+k
int x =2,y=3,z=3,k=1;
int result =3*x/y-z+k;
//3*x/y(with assocativity) and -z+k(solve with operator prcedence)
//  and * have equal pripority , then it will work 
// left to right ,solve the operators chain with associativity
//6/3-3+1
//2-3+1
//0
printf("the value of result is %d",result);
    return 0;
}