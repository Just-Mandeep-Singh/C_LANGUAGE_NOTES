//  I AM REPEATING THIS QUESTION NUMBER 3 OF THIS CHAPTER 6 USING 
// CALLBYVALUE

#include<stdio.h>
#include<conio.h>
int increase(int i);
int main(){
int a = 10;
printf("the value of a is %d and a*10 = %d",a,increase(a));
return 0;
}
int increase(int i){

    return 10*i;
}