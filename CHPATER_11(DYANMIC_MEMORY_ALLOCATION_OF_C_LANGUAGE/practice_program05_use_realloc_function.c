#include<stdio.h>
#include<stdlib.h>
int main(){
    // int n;
    // scanf("%d",&n);
    int *ptr;
    ptr = (int *) calloc(10 , sizeof(int));
   
    for(int i=0;i<10;i++){
        ptr[i] = (i+1)*7;
        printf("%d\n",ptr[i]);
    }

ptr = realloc(ptr,15*sizeof(int)); 
/*realloc not need to typecast, kyuki jis pointer ko modify karne 
ke liye use ho raha ye automatically uski data type me return kare ga*/
/*this will use last point and data type to store new values
*/
   
    for(int i=0;i<15;i++){
       ptr[i]= 7*(i+1);
        printf("%d\n",ptr[i]);
    }
    return 0;
}