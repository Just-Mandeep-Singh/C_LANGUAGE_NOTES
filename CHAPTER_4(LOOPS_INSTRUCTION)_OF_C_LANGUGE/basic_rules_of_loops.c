#include<stdio.h>

#include<conio.h>
    int main(){
       
    //      int m =0; 
    // for(int i=0;i<5;i++){
    //   /*in this case the value of m is 0 and in 
    //   printf loop increment it's value by 1 every time */
    //     printf("m is %d\n",m);
    //     m++;
    // }
        
    for(int i=0;i<5;i++){
         int m =0; 
      /* in this case the value of m is 0 and in 
      printf loop increment it's value by 1 every time 
      but m is intialized in loops so in every loop
      reintialize(make) new m with value 0, that why when we
      intailise any variable in loops it will not update the value
      of variable*/
        printf("m is %d\n",m);
        m++;//<<<it forget this 
    }
    
return 0;
}