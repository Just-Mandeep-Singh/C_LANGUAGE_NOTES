 //WRITE A PROGRAM TO PRINT MULTIPLICATION TABLE IN REVERSE ORDER
#include<stdio.h>
#include<conio.h>
int main(){
    int number,i = 10;
    printf("Please ! Enter the number of which you want to see table in reverse order = ");
    scanf("%d",&number);
    while(i>=1){
        printf("%d * %d = %d\n",number,i,i*number);
        i=i-1;// we can use i-=1 or i=i-1 instead of i--
    }
    return 0;
}