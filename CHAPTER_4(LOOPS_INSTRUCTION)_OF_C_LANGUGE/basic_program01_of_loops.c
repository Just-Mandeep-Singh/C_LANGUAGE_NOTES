// THIS PROGRAM proivde the information about the increment and decrement procedure in loops
// WHEN i IS INITIALISE AS 0
// THERE ARE MAINLY 4 KIND OF OPERATOR
// UNARY OPERATORS = a++,++a,--a,a--
// BINARY OPERATORS || COMPOUND ASSIGNMENT OPERATORS = +=,-=,*=,%=
// RELATIONAL OPERATORS ==> <=,>=,>,<
// LOGICAL OPERATORS ==> !=,== ,&&
// CONDITIONAL OR TERNARY OPERATOR ==> ?,:
// NULL OPERATOR ==> .
#include<stdio.h>
int main(){
int i = 0;
printf("the value of i is %d\n",i++);//==> this (i++) first print the value of i(0) ,then increase the value by 1
// we can write i++; as i = i+1;
printf("the value of i is %d\n",i);//==> This line is  print the value of i(1) after incrementing

printf("the value of i is %d\n",++i);//==> This (++i) first increment the value of i by 1 ,later print the value of i(2)

printf("the value of i is %d\n",i++);//==> This (i++) just the same value i(2)then after increase the value by i by 1 ,it become 3
printf("the value of i is %d\n",i);//==>  we can see increase in second line , it will print(2)
// i+=10; ==> i is incremented by 10
                         //THIS SAME WILL HAPPEN WITH (i--),(--i),(i=i-1);
printf("%d %d %d %d",i,i++,++i,i++);// MY GCC COMPILER IS  PASS THIS UNARY OPERATORS
// IN RIGHT TO LEFT ORDER AND RETURN IN LEFT TO RIGHT SEQUENCE 
 return 0;
}