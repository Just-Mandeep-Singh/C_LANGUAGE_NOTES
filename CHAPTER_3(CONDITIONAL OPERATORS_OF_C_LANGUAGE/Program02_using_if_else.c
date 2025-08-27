/*this program take program take your score in subject and find average 
tell,you are passed or not*/
#include<stdio.h>
#include<conio.h>
    int main(){
    int English,Hindi,Mathamatics ;float average ;
    printf("Enter your marks in English = ");
    scanf("%d",&English);
    printf("Enter your marks in Hindi = ");
    scanf("%d",&Hindi);
    printf("Enter your marks in Mathamatics = ");
    scanf("%d",&Mathamatics);
    average = (English+Hindi+Mathamatics)/3;
    printf("%.02f\n",average);
    if(English>=32 && Hindi>=32 && Mathamatics >=32 && average >= 40){
        printf(" Congratulations! your passed the exam ");
    }
    else{
        printf(" Sorry! you are failed ");
    }
return 0;
}
