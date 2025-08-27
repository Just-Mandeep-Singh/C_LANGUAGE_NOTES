/*In this program,I learn how use typedef keyword
in structures*/
#include<stdio.h>
#include<conio.h>
#include<string.h>
/*typedef keyword mainly use to give nickname
to struct worker user defined data type,
It really help us to rewriting big name of data type
again and again on time of intailizing of variable 
with that coustum data type */
typedef struct worker{
char name[23];
int brand;
float faith;
char networth[1000];
}work;/*Now work == struct worker*/
void show(work *emp){
    printf("Name of most powerfull and strong person on earth is %s\n\n",(*emp).name);
    printf("brand position all over the world is number %d\n\n",emp->brand);
    printf("faith of level of him on himself = %.3f\n\n",emp->faith);
    printf("total networth is %s\n\n",emp->networth);
}
    int main(){
    // member value intailization to member opertor
   work sir;
   work *ptr = &sir;
   //sir.name[23]="Mandeep Singh";>> would not work
   // sir.name="Mandeep Singh";>> would not work
   //strcpy(sir.name[23],"Mandeep Singh");>> would not work
   // in structures we have to cpy to string to string.
    strcpy(sir.name,"Mandeep Singh");
   sir.brand =001;
   sir.faith =1000000000000;
   strcpy(sir.networth,"100$ billion dollars in 2030,\nusing to serving mother earth,mom,dad \nand continue improvement of himself");
   show(&sir);
return 0;
}