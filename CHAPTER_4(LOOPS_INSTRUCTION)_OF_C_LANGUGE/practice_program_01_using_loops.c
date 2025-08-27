// WRITE A PROGRAM TO PRINT MULTIPLICATION TABLE OF GIVEN NUMBER(N)
#include<stdio.h>
#include<conio.h>
int main(){
    int number ;
    printf("Please! Enter the number of which you want table = ");
    scanf("%d",&number);
    for(int i=1;i<=10;i+=1){// instead of writing i+=1,we can use i++; or i=i+1,also
        printf("%d * %d = %d\n",number,i,number*i);
    }
    return 0;
}