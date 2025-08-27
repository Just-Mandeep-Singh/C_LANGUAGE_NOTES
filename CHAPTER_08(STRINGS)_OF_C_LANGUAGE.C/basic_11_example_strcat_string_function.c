/*In this program ,I will write an example of strcat() string function
and understand who it works*/
#include<stdio.h>
#include<conio.h>
#include<string.h>
// this function comes from <string.h> header file
int main(){
    
    char ptr_1[90] = "Mandeep";
    char *ptr_2 = "Singh";
   
     strcat(ptr_1,ptr_2);
    /*strcat(storer,store content) function is use to 
    concatenate(combine) two strings and store content 
    in first string with space*/
     printf("Now the content of ptr_1 is >>(%s)",ptr_1);
    return 0;
}