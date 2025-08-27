/*THIS PROGRAM , I AM GOING TO WRITE STRING, CHARACTER BY CHARACTER 
USING FORMATE SPACIFIRE (%c) USING for() LOOPS AND  while()*/
#include<stdio.h>
#include<conio.h>
    int main(){
    char string[]={'M','A','N','D','E','E','P','\0'};
    char *ptr = string;
    // char *ptr = &string[0];
    //USING POINTER IN STRING
    //:: using for() loops ::
    for(int i=0;i<8;i++){
        printf("%c",*(string+i));
        
    } 
    printf(" first loop\n");
    //or
    for(int j=0;j<8;j++){
        printf("%c",*ptr);
        ptr++;
    }
    printf("second loop\n");
    // because of ptr++ of for()loops character is reached at it's last limit('\0'),So the count will
    // start from null character the conditon in while loops gets false in first time that why we cannot
    // see result of last loop 
     //:: same with while loops ::
    while(*ptr != '\0'){
printf("%c",*ptr);
ptr++;
    }
    printf("third loop");

return 0;
}