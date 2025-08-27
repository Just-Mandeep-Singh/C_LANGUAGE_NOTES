/*IN THIS PROGRAM I AM WRITING STRINGS, CHARACTER BY CHARACTER USING for() AND while()
LOOPS WITH FORMAT SPACIFIRE (%c)*/
#include <stdio.h>
#include <conio.h>
int main()
{
    /*it is too important to declare ('\0') in end ,if I am writing strings 
    using  %c */
    char string[] = {'M', 'A', 'N', 'D', 'E', 'E', 'P', '\0'};
 /*null charactor (\0) is use to terminate(end) character array(strings) in c language */
        
        /*  ::>PRINTING STRING BY 1st WAY USING FOR LOOP(in for loop it is not
           neccesary to add \0 in the end,because we can set the limits of characters of
           strings )<::
           */
    for (int i = 0; i < 8; i++)
    {
        printf("%c", string[i]);
    }
    printf("\n");
    //::>PRINTING STRINGS BY 2nd WAY USING FOR LOOP<::
    // IN THIS WAY C COMPILAR AUTOMATICALLY ADD NULL CHARACTAR(\0) IN THE END OF 
    // CHARACTERS OF STRINGS
     char str[] = "MANDEEP";
     for(int i=0;i<8;i++){
printf("%c",string[i]);
     }
    return 0;
}