#include<stdio.h>
#include<conio.h>
int main(){
    float celsius;
    printf("Please, enter your temperature in celsius ,to convert it into ferenheit =  ");
    scanf("%f",&celsius);
     float ferenheit = (celsius*9/5)+32;
    printf("Thanks,it's your current temperature in ferenheit = %0.2f",ferenheit);
    return 0;
}