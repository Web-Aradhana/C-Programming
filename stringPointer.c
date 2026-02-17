#include<stdio.h>
int main(){
  //string pointer can reinitialize...
     char *canchange = "hello world";
     puts(canchange);
     canchange="hello";
     puts(canchange);

  // string array can not be reinitialize....
     char canNotchng[] ="Hello world";
     puts(canNotchng);
    
     return 0;
}