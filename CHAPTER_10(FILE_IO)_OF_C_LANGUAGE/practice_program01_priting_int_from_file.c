/*This program will read three integer
from the file*/
#include<stdio.h>

#include<conio.h>
    int main(){
    FILE *ptr;
    ptr = fopen("practice01.txt","r");
int m,o;float n;
fscanf(ptr,"%d",&m);
fscanf(ptr,"%f",&n);
fscanf(ptr,"%d",&o);
/*Order does not matter on time of printing*/
printf("the value stored in 1 place in file is %.2f\n",n);
printf("the value stored in 1 place in file is %d\n",o);
printf("the value stored in 1 place in file is %d\n",m);
return 0;
}