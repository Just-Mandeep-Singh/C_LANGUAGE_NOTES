// THIS PROGRAM TELLS US, BASICES OF FUNCTION
// ,AS WELL AS IT'S USE IN PROGRAMMING
#include<stdio.h>// THIS IS  CALLED LIBRARY OR HADERFILE
#include<conio.h>// THIS IS  CALLED LIBRARY OR HADERFILE
    void goodmorning();// <=== THIS IS FUNCTION PROTOTYPE
    void goodafternoon();// <=== THIS IS FUNCTION PROTOTYPE
    void goodevening();// <=== THIS IS FUNCTION PROTOTYPE
         
    int main(){
     // IN THIS PROGRAM (int main(){})FUNCTION ,DIRECTLY CALL TO 
     // goodmorning,BUT INDIRECTLY TO goodafternoon,goodevening FUNCTIONS
  goodmorning();// <=== THIS IS FUNCTION CALL
    
   
        return 0;
    }
     void goodmorning(){// <=== THIS IS FUNCTION DEFINATION
      printf("HELLO,GOODMORNING MANDEEP\n");
 goodafternoon();// <=== THIS IS FUNCTION CALL

     }
  void goodafternoon(){// <=== THIS IS FUNCTION DEFINATION
   printf("HELLO,GOODAFTERNOON MANDEEP\n");
  goodevening();// <=== THIS IS FUNCTION CALL

  }
  void goodevening(){// <=== THIS IS FUNCTION DEFINATION
   printf("HELLO,GOODEVENING MANDEEP\n");
  }
     