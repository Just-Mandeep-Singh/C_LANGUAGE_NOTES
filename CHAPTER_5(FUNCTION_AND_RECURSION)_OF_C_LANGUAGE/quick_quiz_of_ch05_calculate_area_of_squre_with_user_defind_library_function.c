//IN THIS PROGRAM I CACULATED THE AREA OF SQURE WITH 
// THE USER DEFIND FUNCTION
#include<stdio.h>
#include<conio.h>
#include<math.h>
float area(float side);//==>this function call;
// area is function which store the float value on the 
// address of side(placeholder) and return in float itself
int main(){
float side;
printf("Enter the side of squre = ");
scanf("%f",&side);
printf("The area of squre is %.02f",area(side));

return 0;
}
float area(float side){

    float area = pow(side,2);
    return area;
}