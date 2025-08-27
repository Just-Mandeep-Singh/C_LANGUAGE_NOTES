/*In this program, I am going to write my own version
of copying string of one char array into another
but without using strcopy() function from <string.h> header
file */
#include<stdio.h>
#include<conio.h>
//#include<string.h>
 void scopy(char *str,char *st){
    int i=0;
    while(str[i] !='\0'){
        st[i] = str[i];
        i++;
    }
    st[i]='\0';
    printf("the value is stored in second string is: %s",st);
 }
int main(){
    /*In strings or char array or numric arrays
    char *str == str[23]*/
    //char str[23]="Ma";
     char *str ="Ma";
    char st[54];
    scopy(str,st);
   //strcpy(st,str);
    return 0;
}