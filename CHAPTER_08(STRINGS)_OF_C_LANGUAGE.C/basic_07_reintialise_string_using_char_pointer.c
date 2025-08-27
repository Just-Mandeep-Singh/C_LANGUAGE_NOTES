 #include<stdio.h>

#include<conio.h>
int main(){
    //char st[]="Mandeep Singh";>> this can't reintialise the string 
    // by updating the characters
    /*This (*str) char pointer,point to that location where
("MANDEEP SINGH") string is stored .This way is not directly applicable in 
numeric arrays because we have to point one by one with pointer 
because a pointer is capable to store address of one int,float at one 
time to explain it */
// hum bol sakte ptr naam ka hee char variable he aur ptr naam ka hee char pointer he
/*let be ::>>  char ptr[] = "Mandeep Singh";
                char *ptr;
                ptr =&ptr[];
                *ptr = "Mandeep Singh" */
               char *ptr= "Mandeep Singh";
     /*this tell to compilar to store this multi-word string in memorary 
     and assign the address of first character to ptr (char pointer)
     ,this capable to reintialise the string*/
    printf("%s",ptr);
    //%s auto update the adress of characters
    printf("\n");
    ptr = "just mandeep" ;
    printf("%s",ptr);
return 0;
}