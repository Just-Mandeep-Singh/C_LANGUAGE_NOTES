/*why we use dynamic memoary allocation ?
this is way to give memoray to data structure during 
runtime in heap*/
/*for allocating dynamic memoary we use malloc()
function */
#include<stdio.h>
#include<conio.h>
#include<stdlib.h>
int main(){
    int *ptr;
    ptr = (int *)malloc(6*sizeof(int));
/*this made a array of 6 interger */
/*we can't store void address in int ptr 
so we have to type cast malloc() function*/
for(int i=0;i<6;i++){
    printf("Enter the number you would like to store in array[%d] =>",i);
   scanf("%d",&ptr[i]);
   
}
for(int j=0;j<6;j++){
    printf("you enterd the %d in array[%d]\n",ptr[j],j);
}
    return 0;
}