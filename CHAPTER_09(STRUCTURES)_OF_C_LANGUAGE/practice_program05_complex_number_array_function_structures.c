/*In this program, I write n number of complex numbers 
using array and function in structures , n and values 
are must be given by user
complex number is in form of a+bi or a-bi ,i is squre root of -1,
a is real no. and b is complex no.*/
#include<stdio.h>
#include<conio.h>
/*Structures help to make custum data type according to our needs,
,the variable is made to this data type is able to store values of 
different data types at same time
*/
typedef struct complex_number{
    int real;
    int img;
}comp;
void display(comp num[],int number){
for(int k=0;k<number;k++){
    printf("equation of %d complex number is %d+%di\n",k+1,num[k].real,num[k].img);
}
}
    int main(){
        int n;
        printf("Enter how many complex number you want to make = ");
        scanf("%d",&n);
comp number[n];
int i =1;
    for(int j=0;j<n;j++){ 
        
    printf("Enter the real number of [%d]complex_number equation : ",i);
    scanf("%d",&number[j].real);

 printf("Enter the imaginary number of [%d]complex_number equation : ",i);
    scanf("%d",&number[j].img);
i++;
    }

display(number,n);
return 0;
}