#include<stdio.h>
#include<conio.h>
int main(){
float radius,height;
printf("Enter the radius of the circle = ");
// printf is function and ("statement") is string
scanf("%f",&radius);
float area_of_circle=radius*radius*3.14;
printf("Here, the area of the circle = %0.2f",area_of_circle);

printf("\nIf you want to measure the volume of cylinder, that is created from this circle ");
printf("\nPlease enter the height of the cylinder = ");
scanf("%f",&height);
float volume_of_cylinder = radius*radius*3.14*height;
printf("Thanks, it's the volume of your cylinder = %0.2f",volume_of_cylinder);
    return 0;
}