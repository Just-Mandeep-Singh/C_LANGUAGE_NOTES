// Swap or swaping means baddalna
/* In this program we will swap the value of the
variable in functions with the help of pointers*/
#include <stdio.h>
#include <conio.h>
void wrong_swap(int a, int b);
void swap(int *a, int *b);

int main()
{
    int a = 23, b = 99;
    printf("the value of a and b before the function call is %d and %d\n", a, b);
    //wrong_swap(a, b);//(call by value) only transfer the copy
    // So, any change in copy can not be happend with orignal values
    swap(&a,&b);/*(call by reference(address)) with sending */
    printf("the value of a and b after the function call is %d and %d\n", a, b);
    return 0;
}
void wrong_swap(int a,int b){
    int temp;
    //we can not  change the value of any variable without transfering to another variable the exicting value of a
    temp =a;//temp will store the exicting value of a 
  
    a=b;// now a is able to store the exicting value of b
    // without transfering the exicting value of b ,b can not take or store 
    // the value from temp
    b=temp;// now b is able to store the value of a, which was stored in temp
}
void swap(int *a,int *b){
   //we can not  change the value of any variable without transfering to another variable the exicting value of a
   int temp;
    temp = *a;//temp will store the exicting value of a 
  
    *a = *b;// now a is able to store the exicting value of b
    // without transfering the exicting value of b ,b can not store the 
    // the value from temp
    *b =temp;// now b is able to store the value of a, which was stored in temp
}
