
#include<stdio.h>
#include<conio.h>
int main(){
// THIS PROGRAM I WROTE FOR JUST TO FIND A PERSON IS ABLE TO DRIVE OR NOT !
// BY USING CONDITIONAL OPERATORS 
//LIKE AS <,<=(SMALLAR THAN EQUAL TO),>=(GRATER THAN EQUAL TO),>,!=(NOT EQUAL TO),!(NOT),||(OR),&&(AND)
int age;
printf("Please! enter your age = ");

scanf("%d",&age);
// (age>=60 || age<=18)?printf("your age is %d , so you cannot drive",age):printf("your age is %d,so you can drive",age);
// THIS TERNARY OPERATORS(SHORT-CUT if-else)
if(age>=60 || age<=18){
    printf("\nSorry your are age is %d,so you cannot drive",age);
}
else if(!(50>age)||!(age<50)||!(age!=50)){
    printf("Congratulations,for you hve completed your  half centuary and you are elgible for driving");
}

else{
printf("congratulations, you are capable for drive");
}
    return 0;
}