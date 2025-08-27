/*In this program ,I will make 2-d vectors with the
help of structures*/
#include <stdio.h>
#include <conio.h>
typedef struct demensions
{
    /*typedef is use to give short
    name to our user defined data type*/
    float x_axis, y_axis;
} dem; //<<<== short name
// Now, dem == struct demensions.
int main()
{
    dem vector_1; // this single member operator this is capable to store 2-dem
    // with the help of null operator
    printf("enter the x-axis of 1st vector_1 = ");
    scanf("%f", &vector_1.x_axis);
    printf("enter the y-axis of 1st vector_1 = ");
    scanf("%f", &vector_1.y_axis);
    printf("x-axis of 1st vector_1 is %.2f\n", vector_1.x_axis);
    printf("y-axis of 1st vector_1 is %.2f\n", vector_1.y_axis);

 //>>>>>>>>>>>>>>>>>>>>>>>statement of 2nd vector>>>>>>>>>>>>>>>>>>>
 
    dem vector_2; // this single member operator this is capable to store 2-dem
    // with the help of null operator
    printf("enter the x-axis of 2nd vector_2 = ");
    scanf("%f", &vector_2.x_axis);
    printf("enter the y-axis of 2nd vector_2 = ");
    scanf("%f", &vector_2.y_axis);
    printf("x-axis of 2nd vector_2 is %.2f\n", vector_2.x_axis);
    printf("y-axis of 2nd vector_2 is %.2f\n", vector_2.y_axis);
    return 0;
}