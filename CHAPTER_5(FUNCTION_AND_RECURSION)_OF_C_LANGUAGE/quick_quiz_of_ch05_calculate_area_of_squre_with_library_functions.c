//THIS PROGRAM CALCULATE THE AREA OF SQURE WITH LIBRARY FUNCTIION
// FROM <math.h> HEADER FILE
#include<stdio.h>
#include<conio.h>
#include<math.h>
int main(){
    float side;
    printf("Enter the side of squre = ");
    scanf("%f",&side);
    printf("the area of squre is %.02f",pow(side,2));
}
