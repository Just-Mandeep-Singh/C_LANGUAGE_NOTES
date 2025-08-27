// THIS CALCULATE THE TEMPERATURE USING USER DEFING FUNCTION
// CONVERT TEMPERATURE , CELCIUS INTO FEHERNHEIT
#include<stdio.h>
float temperature(float celsius);// FUNCTION CALL 
// (float celsius) is parameter
int main(){
    float celsius;
    printf("Enter the temperatur in celsius = ");
    scanf("%f",&celsius);
    printf("The temperature  in fahernheit = %.01f",temperature(celsius));
    return 0;
}
float temperature(float celsius){
   float fahernheit = (celsius*9/5)+32;

    return fahernheit;
}