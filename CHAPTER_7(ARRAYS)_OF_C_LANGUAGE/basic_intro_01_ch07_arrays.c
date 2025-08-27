/* ARRAYS ==> arrays is variable which is capable to storing
similar  data type of multiple values  */
#include <stdio.h>
#include <conio.h>
int main()
/*this array is totally work as a variable */

{  /* it is intger syntex ,it  capable to store 4 different integer values,but index of array
 especaily in C language start from 0*/ 
    // int marks[4]; 
    // marks[0] = 34;
    // marks[1] = 45;
    // marks[2] = 67;
    // marks[3] = 78;
    // printf("marks of 4 students are %d,%d,%d and %d ",marks[0],marks[1],marks[2],marks[3]);

/*It is float syntex in arrays
let :>*/
// float marks[3];  // this float array is capable to store 3 different float values
// marks[0] = 45.34 ;
// marks[1] = 65.44;
// marks[2] = 45.45;
// printf("the marks of 4 students are  %.02f, %.02f and %.02f",marks[0],marks[1],marks[2]);
 
 // It is charactor stntex in arrays
 // lets :>
//  char name[5];// this char array able to store 5 different/simillar charactors 
// name[0] =  'a';
//name[1]='34.56';
// name[2] =  '5';
// name[3] = '4' ;
// name[4] =  'A';
// printf("the names of students are %c,%c,%c,%c and %c",name[0],name[1],name[2],name[3],name[4]);

// It is double syntex in arrays
// lets :>
double marks[3];

marks[0] = 2333.4565;
marks[1] = 2333.4565;
marks[2] = 2333.4565;
printf("the numbers of 3 different students are %lf,%lf and %lf",marks[0],marks[1],marks[2]);

 return 0;
}