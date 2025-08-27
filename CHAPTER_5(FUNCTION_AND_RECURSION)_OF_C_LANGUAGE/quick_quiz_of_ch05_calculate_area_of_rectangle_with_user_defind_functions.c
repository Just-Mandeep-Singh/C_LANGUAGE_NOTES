// THIS PROGRAM CALCULATE THE AREA OF RECTANGLE BY USER DEFINED FUNCTION
#include<stdio.h>
#include<conio.h>
int area(int length,int breadth);// IT IS USER DEFINED FUNCTION 
int main(){

    int length,breadth;
printf("Please! Enter the length of the rectangle = ");
scanf("%d",&length);
printf("Please! Enter the breadth of the rectangle = ");
scanf("%d",&breadth);
    
    printf("Here! The area of the rectangle = %d",area(length,breadth));
    return 0;
}
int area(int length ,int breadth ){
    int area ;
    area = length * breadth;
return area;
}
