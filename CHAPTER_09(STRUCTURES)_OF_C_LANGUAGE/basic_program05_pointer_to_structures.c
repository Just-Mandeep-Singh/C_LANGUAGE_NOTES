/*In this program ,I learn how pointers work in
structures.
sturctures help us to make coustum data type
which help us to store multiple data type variables
in single variable*/
#include<stdio.h>
#include<conio.h>
#include<string.h>
struct employee{
// struct employee{}; is coustum data type
// it capable to store differnt data type 
// in it
// employee is structure variable
    int id;
    float pay;
    char name[34];
};
    int main(){
    struct employee e1;
    struct employee *ptr;
    //we have to make pointer of same data type
    ptr = &e1;
  (*ptr).id = 343;
  /*we must use () because of operator precdence*/
  // also, we can use arrow operator ptr->id=343;
  
  printf("The id of employee is %d\n",e1.id);
 // (*ptr).pay = 67367.737;
  ptr->pay=67367.737;
  printf("pay of employee is %.2f\n",(*ptr).pay);
  //strcpy((*ptr).name,"Mandeep Singh");
   // in structures we have to cpy string into string.
  strcpy(ptr->name,"Mandeep Singh");
  printf("the name of the employee is %s",(*ptr).name);
return 0;
}
