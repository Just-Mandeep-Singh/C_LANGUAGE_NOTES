/*Nnother way to check a year is leap year or not */
#include<stdio.h>
#include<conio.h>
    int main(){
    int year ;
    printf("year = ");
    scanf("%d",&year);
    if(year%4==0 ){
        printf("%d is leap year ",year);
    }//leap year is that , which has 366 days
    else{
        printf("%d is not leap year ",year);
    }
return 0;
}