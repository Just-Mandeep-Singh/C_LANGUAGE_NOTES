#include<stdio.h>
#include<conio.h>
int  change(int a);// THIS IS FUNCTION PROTOTYPE,IT IS INTEGER PLACEHOLDER SO, IT IS PARAMETER
// ALSO,IT IS CAN NOT HOLD ACTUAL VALUE OF FROM FUNCTION CALL THAT'S WHY IT IS PARAMETER
int main(){
int a = 34;
printf("the value of a before change function %d\n",a);
change(a);//<<=== THIS FUNCTION CALL, THIS FUNCTION HAVE ACTUAL VALUE SO, IT IS CALLED ARGUEMENT
printf("the value of a before change function %d\n",a);

// IF WE MAKE AN FUNCTION PROTOTYPE OF change IT DOES NOT MEAN THAT 
// IT CAN ACCULLAY CHANGE THE VALUE WHICH IS STORED IN int change(int a) FUNCTION
return 0;

}
int change(int a){
 a = 4;
return a;
}