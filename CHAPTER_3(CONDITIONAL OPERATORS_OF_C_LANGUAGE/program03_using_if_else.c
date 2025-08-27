#include<stdio.h>
#include<conio.h>
// i am making a indian income tax calculator 
/*Some conditions =no tax on income less than 250000
 when income> 250000 && income<=500000then tax rate is 5% 
when income>500000 && income<=1000000 then tax rate is 20%
when income>1000000 then tax rate is 25%*/
int main(){
    float income, tax =0;// tax;
    printf("Please! Enter your annual income = ");
    scanf("%f",&income);
    if(income>250000 && income<=500000){
        tax=tax + (income-250000)*0.05;
        // tax =(income-250000)*0.05;

    }
    else if(income>500000 && income<1000000){
     tax=tax +(income-500000)*0.10;
    //  tax =(income-500000)*0.10;
    }
    else if(income>=1000000){
       tax= tax +(income-1000000)*0.20;
    // tax= (income-1000000)*0.05;

    }
    else{
        printf("Sorry,your annual  income is %frs, less then 250000,So you dont need to pay any tax",income );
 return 0;/* i worte return 0; ,because if compilar enter else condition than it will ignore below instruction
 and return 0 to int main(){} function*/
 
 /*IN if-else if-else ladder or if-else ,else is not mendatoary,if there is chance of any condition will
 not get true then else will run its statement  */
    }
    
    printf("Here is %0.02frs is your tax on %0.02frs annual income ",tax,income);
    return 0;
}