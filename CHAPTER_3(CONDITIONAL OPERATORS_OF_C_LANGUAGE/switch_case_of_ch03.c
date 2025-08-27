// this program made to collect the rating and a beautifull
// example of switch() function
#include<stdio.h>
#include<conio.h>
int main(){
int rating;
printf("Please! Share your feedback us , through rating ,it will definatily help us to improve it = ");
scanf("%d",&rating);
switch(rating){
 case 5: printf("Thanks for sharing your experience,you gave the rating to app is %d out of 5",rating);
    break;

case 1 : printf("Thanks for sharing your experience,you gave the rating to app is %d out of 5",rating);
    break;
case 2 : printf("Thanks for sharing your experience,you gave the rating to app is %d out of 5",rating);
    break;
case 3 : printf("Thanks for sharing your experience,you gave the rating to app is %d out of 5",rating);
    break;
case 4: printf("Thanks for sharing your experience,you gave the rating to app is %d out of 5",rating);
    break;

 default: printf("OOPS!Sorry you can only give rating from 1 to 5");
    break;
}

    return 0;
}