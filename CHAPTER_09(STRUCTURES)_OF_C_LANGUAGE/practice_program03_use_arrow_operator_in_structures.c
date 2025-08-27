/*This program illustrates the use of arrow operator in structures in c language*/
#include<stdio.h>
#include<conio.h>
/*structures help us to make custom data type and that data type 
help us to store differnt  data type in single variable at same time 
which is made with that coustom data type */
 typedef struct value {
    /*typedef keyword use to give short name to user defind data type
    */
    // this data type is able to store two differ data type
    int x;float y;
}cstm;
   int main(){
   cstm number;
   cstm *ptr = &number;
  (*ptr).x =34;// we can also write number.x .
  (*ptr).y=43.445;// we can also writer number.y .
    printf("the address of the variable number is %u\n",ptr);
     printf("the value of number.x is %d\n",(*ptr).x);
    printf("the value of number.x is %d\n",ptr->x);

/*  (*ptr).x == ptr->x(variable stored on this address is int type) */
 printf("the value of number.y is %.2f\n",(*ptr).y);
    printf("the value of number.y is %.2f\n",ptr->y);
/*  (*ptr).y == ptr->y(variable stored on this address is float type)*/
return 0;
}