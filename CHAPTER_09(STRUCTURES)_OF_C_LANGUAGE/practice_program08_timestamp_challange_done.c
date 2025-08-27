/*In this program, I am accepting the challange of making time stamp comparision
program using structures*/
#include<stdio.h>//both are header files
#include<conio.h>
/*structure is coustum data type which can store multiple data
types in it and variable made with structure data type is able
to use that multiple data types */
/*we use struct to make that variable which able to 
store different data type variables*/
typedef struct timestamp{
// typedef keyword is use to give short name to our structure
char name[29];
    int year,month,date,hour,min,sec;
}T;//T is short name of struct timestamp
 void display(T time1,T time2){
    printf("Detail of brith of  %s was %d/%d/%d at %d:%d:%d\n ",time1.name,time1.date,time1.month,time1.year,time1.hour,time1.min,time1.sec);
    printf("Detail of brith of %s was is %d/%d/%d at %d:%d:%d\n ",time2.name,time2.date,time2.month,time2.year,time2.hour,time2.min,time2.sec);
 }
 int datecmp(T t1,T t2){
if(t1.year>t2.year){
    return 1;
}
if(t1.year<t2.year){
    return -1;
}
if(t1.month>t2.month){
    return 1;
}
if(t1.month<t2.month){
    return -1;
}
if(t1.date>t2.date){
    return 1;
}
if(t1.date<t2.date){
    return -1;
}
if(t1.hour>t2.hour){
    return 1;
}
if(t1.hour<t2.hour){
    return -1;
}
if(t1.min>t2.min){
    return 1;
}
if(t1.min<t2.min){
    return -1;
}
if(t1.sec>t2.sec){
    return 1;
}
if(t1.sec<t2.sec){
    return -1;
}
 
 }
int main(){
    /*declaring of data types like this in structure
    format is matter*/
   T ts1={"Rahul_kumar",23,1,2005,12,34,16};
   T ts2 ={"Mandeep_Singh",19,1,2005,12,34,6};
   display(ts1,ts2);
   int result = datecmp(ts1,ts2);
   if(result >0){
    printf(" %s is older than %s",ts1.name,ts2.name);
   }
   else if(result<0){
    printf("%s is younger than %s",ts2.name,ts1.name);
   }
   else{
    printf("%s and %s have same age",ts1.name,ts2.name);
   }
    return 0;
}