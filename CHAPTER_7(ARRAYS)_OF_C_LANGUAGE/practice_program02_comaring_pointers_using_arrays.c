#include<stdio.h>

#include<conio.h>
    int main(){
    int arrays[10];
    int *ptr= &arrays[0];// 1st pointer,I worte array[0] because the index of arrays in
    // c language start from 0,array[0] stores the first value or element
   // int *ptr = arrays;
    ptr = ptr + 2;// 2nd pointer
    if(ptr == &arrays[2]){
        //if(*ptr == array[2])
        printf("This pointers are pointing on same location ");
    }
    else{
        printf("No,this pointers are not pointing on same location");
    }
    
return 0;
}