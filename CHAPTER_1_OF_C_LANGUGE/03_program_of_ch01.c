#include<stdio.h>

int main(){

  float principal,interst,time;
  printf(" Please,Enter the amount you took from the bank = ");
  scanf("%f",&principal);
printf("Enter the intrest will be on amount = ");
scanf("%f",&interst);
printf(" For how much time period you will keep that amount = ");
scanf("%f",&time);
float amount_with_interst = (principal*interst*time)/100;
printf("\n  Thanks, it's your total interst %0.2f ",amount_with_interst);
printf("on your %0.2frs \nyou will have to ",principal);
 printf("return total %0.2frs after %0.1f years",amount_with_interst+principal,time);

    return 0;
}