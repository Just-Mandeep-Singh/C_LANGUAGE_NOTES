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
void show(struct worker *ptr){
//    strcpy(em1.name,"Mandeep") ;
//        em1.pay = 4343;
//        em1.id = 1;
       printf("name = %s\n",(*ptr).name);
       printf("pay = %.3f\n",(*ptr).pay);
       printf("id = %d\n",(*ptr).id);
       /*OR we can use (*ptr).variable == ptr->variable
          printf("name = %s\n",ptr->name);
       printf("pay = %.3f\n",ptr->pay);
       printf("id = %d\n",ptr->id);*/
       (*ptr).id=0001;
       
}

    int main(){
        struct worker em1;
        // struct worker *ptr = &em1;
        // in structures we have to cpy string into string.
       strcpy(em1.name,"Mandeep") ;
       em1.pay = 4343;
       em1.id = 1;
    
show(&em1);
//we cannot update the values or string stored in structure variables 
//neither call by value nor call by reference
printf("id = %d",em1.id);
return 0;
} 