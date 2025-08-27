/*In this program ,I made an array of structures*/
#include<stdio.h>
#include<conio.h>
#include<string.h>
struct employee{
/*I made custoum data type of name employee 
it is able to store char,int,float data type*/
    char name[23];
    float salary;
    int id;
};
int main(){
    struct employee microsoft[2];
     // in structures we have to cpy string into string.
strcpy(microsoft[0].name,"Mandeep");
microsoft[0].salary = 3423.4443;
microsoft[0].id =1;
strcpy(microsoft[1].name,"Singh");
microsoft[1].salary = 323.4;
microsoft[1].id=2;

    return 0;
}