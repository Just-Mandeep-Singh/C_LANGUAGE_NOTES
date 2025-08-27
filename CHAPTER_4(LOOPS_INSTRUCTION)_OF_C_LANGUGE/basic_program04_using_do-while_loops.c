// THIS PROGRAM IS PRINT NATURAL NUMBER ,TILL NUMBER PUT BY USER
// I AM WRITING THIS PROGRAM WITH (do-while loop)
#include<stdio.h>
#include<conio.h>
int main(){
    int first_number = 1,last_number;
    printf("Please,Enter last number till that you want to print natural number = ");
    scanf("%d",&last_number);
    do{
        printf("%d\n",first_number);
        first_number+=1;

    }while(first_number<=last_number);
    return 0;
}