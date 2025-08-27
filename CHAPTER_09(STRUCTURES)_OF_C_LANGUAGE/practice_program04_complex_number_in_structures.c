/*In this program,I write complex number with the help of structures
complex numbers are in the form of a+bi or a-bi ,i=squre root of -1
,a is real number 123... and b is imaginary number*/
#include<stdio.h>
#include<conio.h>
/*structures help us to make coustum data type according to 
our needs,this data type is capable to store multiple data type
we can use this types with one variable of this coustum type*/
typedef struct complex_number{
/*typedef keywork is use to give short name to this constum data type*/
int real;
int imaginary;
}com;// this short name is this data type
//Now,com == struct complex_number

    int main(){
    com number;
    number.real=23;
    number.imaginary =34;
    

    printf("complex number %d+%di",number.real,number.imaginary);
return 0;
}