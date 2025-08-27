// USING POINTERS IN ARRAYS
#include<stdio.h>
#include<conio.h>
    int main(){
    int marks[4];
    int *ptr = &marks[0];
    //ptr =marks;
    for(int i =0;i<4;i++){
        // i wrote i =0 , because the index of arrays in c language start from 0
        printf("Enter the marks of %dth student = ",i+1);
        scanf("%d",ptr);
        ptr++;
    }
    for(int i =0;i<4;i++){
    printf(" the marks of %dth student  = %d\n",i+1,marks[i]);
  }      
return 0;
}