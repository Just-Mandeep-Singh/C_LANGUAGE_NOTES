#include<stdio.h>
#include<conio.h>
#include<math.h>// this hader file is written to use pow(a,b)
// to simple multiplication of two values and to find the squre of it 
int main(){
    
                                              
    int a = 3,b=3,c=4;
    printf("the answer of 2 ki power 3 is %0.2f\n",pow(a,b));
// in this code (*,/,+,-), varible and operator  of this equction will be solved in
    // priority wise

    printf("anwer of this equcation 3*a/b*4+c/2-4 is %d\n",3*a/b*4+c/2-4);
    


    printf("answer of this equcation  is %d\n",4*a/3*b/c);
// in this code (*,/),varible and operator  of this equction will be solved in
    // left to right associativity
    printf("divisibilty test of given variables %d",a%b);
    //this code will give us the reminder of divsion of a and b 
    
    return 0;
}