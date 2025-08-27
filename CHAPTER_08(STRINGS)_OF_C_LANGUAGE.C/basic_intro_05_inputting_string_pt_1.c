/*In this program,I am going to learn basic
difference in a string print char by char(%c) and 
printing entire string(%s)*/

#include<stdio.h>
#include<conio.h>
int main(){
    char st_1[] = "Mandeep";
     char *ptr = &st_1[0];
     
    while(*ptr!='\0'){
        printf("%c",*ptr);
        ptr++;
    }
    printf("\n");
    char st_2[] ="Singh";
 
    // char *pt = &st_2[0];
/*%s print entire string and we dont
not need any pointer to do incrementation
in address of characters,%s automatically update the 
address of characters*/
    printf("%s",st_2);
    return 0;
}