/*In this program,I learn how a structure work in
a function*/
#include<stdio.h>
#include<conio.h>
#include<string.h>

struct worker{
    int id;
    float pay;
    char name[34];
};
void show(struct worker em1){
//    strcpy(em1.name,"Mandeep") ;
//        em1.pay = 4343;
//        em1.id = 1;
       printf("name = %s\n",em1.name);
       printf("pay = %.3f\n",em1.pay);
       printf("id = %d\n",em1.id);
       em1.id=0001;
       
}

    int main(){
        struct worker em1;
        struct worker *ptr = &em1;
         // in structures we have to cpy string into string.
       strcpy(em1.name,"Mandeep") ;
       em1.pay = 4343;
       em1.id = 1;
    
show(em1);
//we cannot update the values stored in structure variables 
// if we call by value 
printf("id = %d",em1);
return 0;
}