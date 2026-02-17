#include<stdio.h>
#include<string.h>

int main(){
    FILE *fptr;
    fptr = fopen("test.txt","w");
    fprintf(fptr ,"%c",'M');
     fprintf(fptr ,"%c",'a');
      fprintf(fptr ,"%c",'n');
       fprintf(fptr ,"%c",'g');
        fprintf(fptr ,"%c",'o');
      
 fptr = fopen("test.txt","w");
    fprintf(fptr ,"%c",'M');
     fprintf(fptr ,"%c",'a');
      fprintf(fptr ,"%c",'n');
       fprintf(fptr ,"%c",'g');
        fprintf(fptr ,"%c",'o');
       fptr = fopen("test.txt","a");
    fprintf(fptr ,"%c",'M');
     fprintf(fptr ,"%c",'a');
      fprintf(fptr ,"%c",'n');
       fprintf(fptr ,"%c",'g');
        fprintf(fptr ,"%c",'o');
    return 0;
}