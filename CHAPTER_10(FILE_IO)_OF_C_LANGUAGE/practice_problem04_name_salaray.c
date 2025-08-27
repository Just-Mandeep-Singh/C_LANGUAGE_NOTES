/*this take name and salary of employees and print it in file*/
#include <stdio.h>
#include <conio.h>
int main()
{
    typedef struct employee{
        char na[34];
        float sal;

    }e;
    FILE *ptr;
    ptr = fopen("problem04.txt","w");
e em[2];
for(int i=0;i<2;i++){
    printf("enter the name of the employee(%d) is ",i+1);
    scanf("%s",&em[i].na);
    printf("Enter his salary = ");
    scanf("%f",&em[i].sal);
}
for(int i=0;i<2;i++){
    fprintf(ptr,"name of the employee(%d) is %s\n",i+1,em[i].na);
 
    fprintf(ptr," his salary = %.2f\n\n",em[i].sal);
   
}
    return 0;
}
