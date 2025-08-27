/*In this program ,I use strlen() standard(common) function
 with easy example*/
 #include<stdio.h>
 #include<conio.h>
 // to declare this function we have to use a header file
 // this function come from string.h header file
 #include<string.h>
 //including > ko milakar
 //excluding > ko hatakar
 int main(){
    char st[]="Mandeep Singh";
    int a = strlen(st);/*this function is used to count
    number of characters in  string,excluding null character(\0)*/
printf("The numbers of the characters in string are\nexcluding null char :%d",a);
    return 0;
 }