// mostly in function work,function call by values
#include <stdio.h>
#include <conio.h>

int sum(int a, int b);// function prototype

int main()
{
int a =34, b=54;
printf("the value of a and  b before  the function call is %d and %d\n",a ,b);
printf("the sum of a and b is %d\n",sum(a ,b));// function call
printf("the value of a and b after the function call is %d and %d\n",a ,b);
    return 0;
}
int sum(int a,int b){// function defination
    // a copy of x and y passed sum() funciton by function call , so a,b can
    // not change the value of a,b of main() function
    int a =3,b=3;
     int c = a+b;
    return c;
}