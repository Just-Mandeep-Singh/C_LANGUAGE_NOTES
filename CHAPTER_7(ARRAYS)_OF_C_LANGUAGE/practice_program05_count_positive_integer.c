#include<stdio.h>
#include<conio.h>
int count(int array[],int n){
    int num = 0;
    for(int i = 0;i<n;i++){
     //   array[i];
        
        if(array[i]>0){
            num++;
        }
        else{
            continue;
        }
      
    }
    printf("the number of poistive integers in array of (%d)integers = %d\n",n,num);
}  
int main(){
    int array[]={4,54,6,-4,56,-7,4,5};
    count(array,8);
    return 0;
}