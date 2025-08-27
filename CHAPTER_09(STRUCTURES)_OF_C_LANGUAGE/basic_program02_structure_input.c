/*what is structure ?
Ans. structure is custum data type ,which makes a single
variable capable to store and use multiple data type variables 
at one time
*/
#include<stdio.h>
#include<conio.h>
#include<string.h>
struct worker{
/*inside it we write what it will do*/
char name[787];float salary;int id;
};
int main(){
/*Now, struct worker is seprate data type*/

struct worker w1,w2;
w1.name;
w1.salary;
w1.id;
w2.name;
w2.salary;
w2.id;

printf("Enter the name of first worker : ");
scanf("%s",w1.name);

printf("Enter the salary of first worker : ");
scanf("%f",&w1.salary);
printf("Enter the id of first worker :");
scanf("%d",&w1.id);
printf("Enter the name of second worker : ");
scanf("%s",w2.name);
printf("Enter the salary of second worker : ");
scanf("%f",&w2.salary);
printf("Enter the id of second worker :");
scanf("%d",&w2.id);

printf("name of first worker : %s\n",w1.name);
printf("salary of first worker : %.02f\n",w1.salary);
printf("id number of first worker :%d\n",w1.id);
printf("name of second worker : %s\n",w2.name);
printf("salary of second worker :%.02f\n",w2.salary);
printf("id number of second worker : %d\n",w2.id);


}
