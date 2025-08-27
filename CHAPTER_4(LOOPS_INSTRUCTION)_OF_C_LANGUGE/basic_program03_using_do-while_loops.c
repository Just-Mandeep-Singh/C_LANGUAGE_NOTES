// THIS PROGRAM WILL DISPLAY FIRST 10 NATURAL NUMBER , FROM THAT NUMBER WHICH WILL BE ENTERD BY USER
// DO-WHILE LOOP = WHICH LOOPS , EXECUTE THE CODE,THEN CHECK THE CONDITION
// IT IS FACT = DO-WHILE LOOP RUN AT LEAST ONCE IN ANY CONDITION
#include<stdio.h>
#include<conio.h>
int main(){
    int first_number;
    printf("Please,Enter the first number and last number =  ");
    scanf("%d %d",&first_number);
     

    do{
        printf("%d\n", first_number);
        first_number = first_number+1;
    
    }while(first_number<=10);
    return 0;
}