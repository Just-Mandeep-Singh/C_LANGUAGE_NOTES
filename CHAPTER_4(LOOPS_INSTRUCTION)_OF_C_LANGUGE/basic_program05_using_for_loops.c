// THIS PROGRAM IS PRINT NATURAL NUMBER ,TILL NUMBER PUT BY USER
// I AM WRITING THIS PROGRAM WITH (for loop)
#include<stdio.h>
#include<conio.h>
int main(){
    int last_number;
     printf("Please,Enter last number till that you want to print natural number = ");
     scanf("%d",&last_number);
// first_number == first_number>0
     for(int first_number=last_number;first_number;first_number--){
     //for(int first_number =1;first_number<=last_number;first_number+=1){
        printf("%d\n",first_number);
        // WHEN COMPILER GO TO START AGAIN ,THEN (first_number+=1) INCREMENT
        // THE VALUE STORED IN (first_number) BY 1
     }

}