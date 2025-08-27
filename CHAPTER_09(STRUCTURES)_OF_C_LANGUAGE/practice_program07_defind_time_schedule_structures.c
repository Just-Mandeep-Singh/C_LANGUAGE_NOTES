/*this program take and print proper date schedule with
the help of structures data type,arrays variable,functions , 
pointers variable and typedef keyword*/

#include<stdio.h>
#include<conio.h>
/*structures help us to build coustum data type,this
data type is able to store multiple kind of data type 
in it, with the help of the single variable we can use 
this all data types at same time*/
typedef struct time_schedule{
    /*typedef keyword is use to give short name 
    to coustum data type,this save our time and 
    effort in rewriting big name data type 
    struct time_schedule */
    char name[23];
int date;
char day[34];
char month[23];
int year;
}time;
/*time == struct time_schedule*/
void display(time just[],int num){
    printf(">>>>>>>>>>>>>Here is time schedule of your all workers>>>>>>>>>>\n\n");
int l=1;
    for(int k=0;k<num;k++){
        printf(">.name of [%d]worker :> %s\n",l,just[k].name);
        printf("time of joining in company of worker :>%d-%s-%d\n day was %s\n",just[k].date,just[k].month,just[k].year,just[k].day);
        printf("\n");
        l++;
    }
    
}
    int main(){
        int n;
        printf("Of how many people want save their schedule = ");
        scanf("%d",&n);

    time detail[n];
    int h = 1;
    // this detail array is store n number of time data type variable
   for(int i=0;i<n;i++){
    printf("Enter the name of your [%d]worker :> ",h);
    scanf("%s",detail[i].name);
    printf("enter the date of joining of your worker in company :> ");
    scanf("%d",&detail[i].date);
    printf("Enter the day :> ");
    scanf("%s",detail[i].day);
    printf("Enter the month :> ");
    scanf("%s",detail[i].month);
    printf("Enter the year of joing :>");
    scanf("%d",&detail[i].year);
    h++;
   }
   display(detail,n);
return 0;
} 
    