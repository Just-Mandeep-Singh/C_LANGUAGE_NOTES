// This program help to us to determine wheather a year is leap or not.
#include<stdio.h>
int main(){
    int year;
    printf("Please! Enter the year = ");
    scanf("%d",&year);
 if(year%4==0 && year%400==0){
 printf("The year entred by you is %d and it is leap year",year);
 }
 else{
        printf("The year is entred by you is %d and it is not leap year",year);
    }
    
    return 0;
}