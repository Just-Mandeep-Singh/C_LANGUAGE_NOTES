/* TRANSFERING THE VALUES OF ARRAY VARIABLE BY CALL BY ARRAY(VARIABLE) AND CALL BY REFERENCE (POINTER)*/

#include<stdio.h>

#include<conio.h>
// CALL ARRAYS TO ARRAYS(CALL BY VALUE IN ARRAYS)
/*we can change the values of integer by call by array
,array pass address ,also*/
// int array(int marks[],int num){
//   for(int i=0;i<num;i++){
//     printf("%d ",marks[i]);
//   }
//CALL ADDRESS TO ADDRESS (CALL BY REFERENCE)
   /*it is call by array to array
    array already use send address of value to perform in another person
    we can pass the by making our own array pointer*/
int array(int *marks,int num){
  for(int i=0;i<num;i++){
    printf("%d ",*marks);
    marks++;
  }
// }
//CALL ADDRESS TO ADDRESS (CALL BY REFERENCE)
// int array(int *marks,int num){
//   for(int i=0;i<num;i++){
//     printf("%d ",*(marks+i));
   
//   }
}




  int main(){
  int number[4]={1,3,5,4};
  //arrays(number[],4);
  array(number,4);
// array(&number[0],4);
return 0;
}