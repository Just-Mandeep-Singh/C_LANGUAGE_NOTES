/*this program print fibbonacci series with loops*/
#include<stdio.h>
#include<conio.h>
//printing fibbonacci series
int main(){
  int a=0,b=1,c;
  for(int i=1;i<=4;i++){
    printf(" \nwhen it is printing %dth term of fibbonacci series,a before using logic = %d \n",i,a);
     c=a+b;
 printf(" value of c = %d \n",c);
 printf(" ,  a and b in 1st stage of logic are %d and %d\n",a,b);



  a=b;
 printf(" a in 2nd stage of logic = %d ",a);
 printf(" , b in 2nd stage logic = %d ",b);


  b=c;
 printf("b in 3rd stage of logic = %d ",b);
 printf("  ,  c in 3rd stage of logic = %d");
  }
return 0;
}