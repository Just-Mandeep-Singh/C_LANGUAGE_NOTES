/*In this program,I learn another way to
initialise the structure variable */
#include<stdio.h>
#include<conio.h>
#include<string.h>
struct employee{/*this data type
is able to store char,int and float data
types in it*/
    char name[35];
    int id;
    float pay;
}; 
int main(){
// taking input follow the order of struct employee{};>>>data type
 // in structures we have to cpy string into string.
struct employee e1={"Mandeep",34,344.45};
// order does not matter on time of print
printf("name of e1 is %s\n",e1.name);
printf("salary of e1 is %f\n",e1.pay);
printf("pay of e1 is %d",e1.id);
    return 0;
}