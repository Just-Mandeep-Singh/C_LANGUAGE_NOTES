// THIS PROGRAM TELLS US, BASICES OF FUNCTION
// ,AS WELL AS IT'S USE IN PROGRAMMING
#include<stdio.h>// THIS IS  CALLED LIBRARY OR HADERFILE
#include<conio.h>// THIS IS  CALLED LIBRARY OR HADERFILE
    void goodmorning();// <=== THIS IS FUNCTION PROTOTYPE OR FUNCTION DECLARATION
    void goodafternoon();// <=== THIS IS FUNCTION PROTOTYPE OR FUNCTION DECLARATION
    void goodevening();// <=== THIS IS FUNCTION PROTOTYPE OR FUNCTION DECLARATION
         
    int main(){
     // IN THIS PROGRAM (int main(){})FUNCTION ,DIRECTLY CALL TO 
     // goodmorning,goodafternoon,goodevening FUNCTIONS
 goodmorning();// <=== THIS IS FUNCTION CALL
 goodafternoon();// <=== THIS IS FUNCTION CALL
 goodevening();// <=== THIS IS FUNCTION CALL
        return 0;
    }
     void goodmorning(){// <=== THIS IS FUNCTION DEFINATION
      printf("HELLO,GOODMORNING MANDEEP \n");
     }
  void goodafternoon(){// <=== THIS IS FUNCTION DEFINATION
   printf("HELLO,GOODAFTERNOON MANDEEP \n");
  }
  void goodevening(){// <=== THIS IS FUNCTION DEFINATION
   printf("HELLO,GOODEVENING MANDEEP \n");
  }
     