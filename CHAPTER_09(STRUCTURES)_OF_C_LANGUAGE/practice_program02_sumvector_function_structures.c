/*In this program,I make a function which returns
the sum of two vectors with the help of structures
,vectors must be 2-D
*/
#include <stdio.h>
#include <conio.h>
/*structures help us to make custom data type and that data type 
help us to store differnt  data type in single variable at same time 
which is made with that coustom data type */

typedef struct demension
{
    /* typedef keyword is use to give short name
    to user defind data type. */
    float x_axis, y_axis;
} dem; // this short name.
// Now,dem == struct demension.
dem sum(dem vec_1,dem vec_2){
    // this function take custom data type variable and return custom data type variable
   dem result;
   
     result.x_axis = vec_1.x_axis + vec_2.x_axis;
    result.y_axis = vec_1.y_axis + vec_2.y_axis;
   return result;
}

int main()
{
    dem vector_1;/*this member operator variable  is indirectly able to 
    store to 2 different values of same type with the help of null operator(.)*/
 printf("enter the x-axis of 1st vector_1 = ");
    scanf("%f",&vector_1.x_axis); 
    printf("enter the y-axis of 1st vector_1 = ");
    scanf("%f",&vector_1.y_axis);

        dem vector_2;/*this member operator variable is indirectly able to 
    store to 2 differnt values of same type with the help of null operator(.)*/
 printf("enter the x-axis of 1st vector_2 = ");
    scanf("%f", &vector_2.x_axis);
    printf("enter the y-axis of 1st vector_2 = ");
    scanf("%f", &vector_2.y_axis);
 dem result = sum(vector_1,vector_2);
printf("result of x-axises and y-axises of vectors is %.1f and %.1f",result.x_axis,result.y_axis);

    return 0;
}