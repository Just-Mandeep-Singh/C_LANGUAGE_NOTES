
// THIS PROGRAM PRINT THE FIBBONACCI SERIES WITH LOOPS
//number  1,2,3,4,5,6,7,8,9,10......
// series 0,1,1,2,3,5,8,13,21,34....
#include<stdio.h>
#include<conio.h>
int main(){
    int a = 0,b =1,c,num;
    printf("Enter the number,whom you want to print fibbonacci series = ");
    scanf("%d",&num);
    for(int i=1;i<=num;i++){
        printf("%d ",a);

   c = a + b; 
  //printf("%d\n",c);
    // this variables are just changing their values only
   a = b;//a stores the value of b

        //printf("%d\n",a);
    b=c ;
//printf("%d\n",b)
    // b stores the value of c
// DESCLAIMER :--> In C program a=b,b=c it does not mean a=c ,it not mathamatics
    //ALL LOGIC OF THIS PROGRAM IS HERE WITHOUT TRANSFERING THE VALUE OF B INTO A ,
    // B CAN NOT TAKE THE ADDITION VALUE FROM C AFTER THE SENDING THE VALUE TO B 
    // C DO THE ADDITION OF UPDATED VALUES OF A AND B 
     
    }

    return 0;
}