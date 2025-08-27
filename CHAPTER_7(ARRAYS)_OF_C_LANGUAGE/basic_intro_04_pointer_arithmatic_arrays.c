// Example of pointer arithematics
/*a pointer can be incremented or decremented to point forword and backword in  memerory 
location of that paricullar type */
#include<stdio.h>
#include<conio.h>
    int main(){
//     int i =3;
//     int *ptr = &i;// in my computer the integer is 4 bytes
//     printf("the value of ptr(address of  i ) is %u\n ",ptr);
  /*it will increment or decrement the value of pointer by size of
    bytes stored by a paricullar type of variable 
    incremented value of pointer = current value of pointer +(how much bytes stored
    a variable * number of increments)
    decremented value of pointer = current value of pointer - (how much bytes stored by a 
    variable * number of decrements)*/
//     ptr++;
//     // ptr+=1;//It will increment to value of pointer by bytes stored by variable type
//      int this case integer(4 bytes)
//     // ptr=ptr+1;//It will increment to value of pointer by bytes stored by variable type
//      in this case integer(4 bytes)
//     // ptr --;It will decrement the value of pointer by bytes store by varible type 
//      in this case integer(4 bytes)
//     // ptr -=1;It will decrement the value of pointer by bytes stored by varible type 
//      in this case integer(4 bytes)
//     // ptr=ptr-1;It will decrement the value of pointer by bytes store by varible type 
//      in this case integer(4 bytes)
//     printf("the value of ptr(address of  i ) is %u\n ",ptr);
//   printf("the addition of ptr_2+i,%u+%d = %u",ptr,i,ptr+i);




// pointer - pointer
    float i =3.67,j=2.10;
    float *ptr = &i;float *p = &j ;
;// in my computer the integer is 4 bytes
    printf("the value of ptr(address of  i ) is %u\n ",&i);
    /*it will increment or decrement the value of pointer by size of
    bytes stored by a particullar type of variable 
    incremented value of pointer = current value of point +(how much bytes stored
    a variable + number of increments)
    decremented value of pointer = current value of pointer - (how much bytes stored by a 
    variable * number of decrements)*/
   // ptr++;
    // ptr+=1;
    // ptr=ptr+1;
    // ptr --;
    // ptr -= 1;
    // ptr=ptr-1;

    printf("the value of ptr(address of  j ) is %u\n ",&j);
  printf("the addition of ptr-ptr_2,%u-%u = %u",ptr,p,ptr-p);






//   char i ='3';
//     char *ptr = &i;// in my computer the charactor is 1 bytes
//     printf("the value of ptr_1(address of  i ) is %u \n",ptr);
  /*it will increment or decrement the value of pointer by size of
    bytes stored by a paricullar type of variable 
    incremented value of pointer = current value of point +(how much bytes stored
    a variable + number of increments)
    decremented value of pointer = current value of pointer - (how much bytes stored by a 
    variable * number of decrements)*/
//     //ptr++;
//     // ptr+=1;
//     // ptr=ptr+1;
//     // ptr --;
//     // ptr -=1;
//     ptr=ptr-1;

//     printf("the value of ptr_2(address of  i ) is %u\n ",ptr);
// printf("the subtration of ptr2 -i : %u-%d = %u",ptr,i,ptr-i);




//   double i =3.4567;
// double  *ptr = &i;// in my computer the double is 8 bytes
//     printf("the value of ptr(address of  i ) is %u ",ptr);
  /*it will increment or decrement the value of pointer by size of
    bytes stored by a paricullar type of variable 
    incremented value of pointer = current value of point +(how much bytes stored
    a variable + number of increments)
    decremented value of pointer = current value of pointer - (how much bytes stored by a 
    variable * number of decrements)*/
//     //ptr++;
//     // ptr+=1;
//     // ptr=ptr+1;
//      ptr --;
//     // ptr -=1;
//     // ptr=ptr-1;
//     printf("the value of ptr(address of  i ) is %u ",ptr);

return 0;
}