/*1.If we want to open some data in our devices(mobile,tablet,laptop,etc.)
 storage then that data is move temproary to ram of device to run or 
open .

 2. If we try to store or open data in ram of our devices
 data storage > storage of ram of that devices,then operative system 
 of device take the decision to terminate the moving of data 
 in ram.
 file>> which data stored in the storage of devices is called
  file. 
  */
 #include<stdio.h>
 #include<conio.h>
 int main(){
/*FILE is structure and we have to make a pointer
which point to structure, to make good relationship between 
program and file */
FILE *ptr;
// r AND w MODES WE CAN OPEN ON SAME TIME IN SAME PROGRAM
ptr = fopen("file.txt","r");//->This mode to read the file(r)
ptr = fopen("file.txt","w");/*->This mode to write the file(w),if
 the content in file exist then it will overwrite content
or if file is blank then we can store content in 
it
file does not exict it will create new of given specific name*/
/* It is good practice use fclose() function to close the opened 
file*/
fclose(ptr);
 }
