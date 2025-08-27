// In this program we will see the address of 
//variable is same in main() function and in user defind function
#include<stdio.h>
#include<conio.h>
void address(int i );// this function call
int main(){
    int i =4;
    int *num;
   num = &i;
    printf("the address of i in main() function is %d\n",num);
address(i);
    return 0; 
}
void address(int i){
  
printf("the value of i in address function is %d\n",&i);

}
// the addresses of i in main() and in address() is different because
// main() function just pass a copy of i variable so the 
// the address of variable i in main() function and address() function
// would be differnt