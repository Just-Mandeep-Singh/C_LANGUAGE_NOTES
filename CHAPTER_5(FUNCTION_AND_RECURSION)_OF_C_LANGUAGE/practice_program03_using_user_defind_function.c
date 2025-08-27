// THIS PROGRAM TAKE THE MASS OF A OBJECT IN K.G 
// CALCULATE THE FORCE OF ATTRACTION ON THAT OBJECT IN NEWTON;
#include<stdio.h>
float force(float mass);// IT IS FUNCTION PROTOTYPE
// float mass is parameter , it is made for storing float value in function defination

int main(){
 float mass;
 printf("Entre the mass of object in k.g = ");
 scanf("%f",&mass);
 printf("Force of attraction on an object is %.02f newton",force(mass));//IT IS FUNCTION CALL
// force(mass)is  an arguement, it is actual value in function defination
    return 0;
}
float force(float mass){//FUNCTION DEFINATION
    float result = mass * 9.8;
    return result;
}