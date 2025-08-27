// beautiful example of break keyword
#include<stdio.h>
#include<conio.h>
int main(){
    int i =1;
    do{
        printf("%d\n",i);
        if(i==5){
            break;
        }
        // BREAK = when i will get equal to 5, it ignore the conditions and exit the loop,print until 5
 
 i++;
    }while(i<10);
    return 0;
}