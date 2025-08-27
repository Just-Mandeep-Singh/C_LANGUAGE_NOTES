/*In this program ,I will write a program which print
the characters of string instead of first and last
character of string*/
#include<stdio.h>
#include<conio.h>
char slice(char *ptr,int m ,int n){
 int i=0;
while((i+m)<n){
    
    ptr[i] =ptr[i+m];
    i++;
} 
ptr[i]='\0';
printf("%s\n",ptr);
}

int main(){
    char st[]="Manu";
    slice(st,1,3);// do not forget the place of \0 in string
printf("String after slicing : %s",st);
    return 0;
}