/*In this program,I use malloc() function 
to float array with help of pointer*/
/*dyinamic memoary allocation is way to tell compilar 
allocate the space of n number operator in heap of main memoray
in runtime
and address of that memoary asigned to void pointer*/
#include<stdio.h>
#include<conio.h>
#include<stdlib.h>
int main(){
  float *ptr;
  int n;
  printf("How much float value,do you store and print = ");
  scanf("%d",&n);
  ptr = (float *)malloc(n*sizeof(float));
  /*we can't store void address in float pointer
  So,we have to typecast our malloc() function as float*/
  for(int i=0;i<n;i++){
    printf("enter number in ptr[%d] >",i);
    /*Now ptr[] is work as custumizable array[]*/
    scanf("%f",&ptr[i]);
  }
  for(int i=0;i<n;i++){
    printf("the value in ptr[%d] = %.3f\n",i,ptr[i]);
  }
  return 0;
}