 // This programe will print the sum of first n natural numbers , n will be given by user
#include<stdio.h>
int main(){
int first_number =1,last_number ,addition = 0;
printf("Please! Enter the natural number of which you want to see the addition till that number = ");
scanf("%d",&last_number);
for (  first_number ;first_number<=last_number;first_number++){
// do{
addition = addition + first_number;
// first_number = first_number+1;// INSTEAD OF USING first_number=first_number+ 1,
// WE CAN USE first_number++ or first_number+=1(first_number is inclined by 1) or addition +=first_number
}//while(first_number<=last_number);
printf("The sum of first %d natural number = %d ",last_number,addition);
    return 0;
}