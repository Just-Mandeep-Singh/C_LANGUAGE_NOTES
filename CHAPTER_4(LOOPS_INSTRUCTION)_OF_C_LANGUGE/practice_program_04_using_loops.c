 // THIS PROGRAM PRINT THE SUM OF THE NUMBER OCCURING 
 //IN THE MULTIPLICATION TABLE OF N, N WILL BE GIVEN BY USER
#include<stdio.h>
int main(){
int number,n, sum = 0,multiplication =1;
printf("PLease! Enter the number,");
printf("\nwhom you want to see the sum of multiplication numbers = ");
scanf("%d",&n);
for ( number = 1;number<=10;number++){
  multiplication= number*n;
sum += multiplication;//add the  multiplied value in sum and also, store it.

 //sum = sum +multiplication; //OR sum = sum + number*n;
}

printf("the sum of all numbers, occure in multiplication table of %d = %d",n,sum);
    return 0;
}