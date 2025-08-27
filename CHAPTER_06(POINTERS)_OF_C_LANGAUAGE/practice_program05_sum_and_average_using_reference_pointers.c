// this program print the average and sum of two variables using pointers
#include<stdio.h>
#include<conio.h>
void sumavg (int n1,int n2,int *sum,float*average);
// we can take return value from void functions using pointer
int main(){
   int  a=4,b=5,sum;
   float average;
   sumavg (a,b,&sum,&average);
   printf("the sum of a and b is %d ,average is %.02f",sum,average);
    return 0;
}/*IF WE CALL A FUNCTION BY VALUE WE CAN A TAKE ONLY ONE OUTPUT AT TIME IN RETURN FROM THAT FUNCTION
BUT, IF WE CALL A FUNCTION BY REFERENCE(pointers) THEN WE CAN GET ANY NUMBER OF OUTPUT AT TIME FROM
THAT FUNCTIONS*/
void sumavg (int n1,int n2,int *sum,float*average){
    *sum = n1+n2;
   *average = (float)(n1+n2)/2;
}