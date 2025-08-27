/*In this program, I will check a file is exist 
or not*/
#include<stdio.h>

#include<conio.h>
    int main(){
    FILE *ptr;
    /*file pointer is neccesary to open a
    file in c program*/
    int n;
    ptr = fopen("justfile.txt","r");
    if(ptr == NULL){
        printf("Sorry! file of this name does not exist");
    }
    else{
        fscanf(ptr,"%d",&n);
        printf("integer stored in file is %d",n);
    }
return 0;
}