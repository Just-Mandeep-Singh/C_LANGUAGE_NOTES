// THIS CONDITIONAL OR TERNARY OPERATOR USE WHEN WE WANT WRITE ONLY TWO 
// CONDITIONS IN ONE LINE
#include<stdio.h>

#include<conio.h>
    int main(){
    int age;
    printf("Please! Enter your age = ");
    scanf("%d",&age);
    (age>=18 && age<=60)? printf("you can drive") : printf("Sorry,you cannot drive");
return 0;
}