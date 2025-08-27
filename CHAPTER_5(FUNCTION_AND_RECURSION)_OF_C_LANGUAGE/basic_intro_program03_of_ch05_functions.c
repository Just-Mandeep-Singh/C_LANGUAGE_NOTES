#include<stdio.h>
#include<conio.h>
//SUM IS FUNCTION WHICH TAKE AND  STORE THE INTEGER VALUE IN(int a ,int b ) AS 
//INPUT AND RETURNS AN OUTPUT, IT WILL ALSO AN INTEGER

int sum(int a,int b);// <<== THIS IS A FUNCTION PROTOTYPE,THIS
// IS VARIABLE PLACEHOLDER // OR THAT VARIABLES ARE READY TO STORE A COPY OF 
// VALUES ARE STORED IN VARIABLS OF int main(){} FUNCTION,SO IT IS CALLED PARAMETER

int main(){
    int c;
    c = sum(4,5);// THIS FUNCTION CARRY TWO INTEGER 
    //ACUTAL VALUES ,SO IT IS CALLED ARGUEMENT
    printf("the value of c is %d",c);
    return 0;
}
// THERE IS NO RELATION BETWEEN c OF (int main())
/// FUNCTION AND c of (int sum(int a,int b)) FUNCTION
int sum(int a , int b){
    // A FUNCTION CAN RETURN ONLY ONE VALUE AT TIME
    int c;
    c = a+b;
    return c;
}