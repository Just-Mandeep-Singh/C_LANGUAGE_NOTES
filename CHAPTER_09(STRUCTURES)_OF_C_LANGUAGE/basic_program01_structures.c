#include<stdio.h>
#include<conio.h>
#include<string.h>
/*what is structures ?
ans. the structures is coustum data type
,with the help of this data type,we can declare a variable 
which is capable to store differnt data type(int,float,double,char) 
as our need in same function   */
// we use structures in c lanuage to make and use coustum data type
//to explain we take the example of a employee in company
// basic syntex of stuctures>>>
struct employee {/*<<--this coustem data type,with the help
of this we can store differnt data type in single varible 
which made with this coustem data type*/
/*Now,I made a structure of name employee 
 struct employee{}; user defind data type
which is help us to store char,int and float variable
under single name */
    char name[45];
    int id;
    float salary;
};
int main(){
    struct employee worker;
/*Worker variable(member operator) is able to store different variable of 
distinct data type*/
// worker.name[45]="Mandeep Singh";
// worker.name[45]="Mandeep";
// we can not store any char/string in char arrays like int,float,double arrays
// name is char array not pointer
//strcpy(worker.name,"Mandeep Singh");
worker.salary = 3454356.56;
worker.id = 34;
 // in structures we have to cpy string into string.
strcpy(worker.name,"Mandeep");
printf("here,the name of the worker is %s\n",worker.name);
printf("here,the salary of the worker is %.3f\n",worker.salary);
printf("here,the id number of the worker is %d ",worker.id);
return 0;
}