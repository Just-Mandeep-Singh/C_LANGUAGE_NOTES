#include<stdio.h>

#include<conio.h>

    int main(){
    int array[3]={2,3,4};
    int *ptr = array;
    
    //int *ptr = &array[0];
    int i=0;   
     while(i<3){
        
         printf(" the value of array[%d] on the address (%d) is: %d\n",i,ptr+i,*(ptr+i));
      
        i++;
    }
return 0;
}