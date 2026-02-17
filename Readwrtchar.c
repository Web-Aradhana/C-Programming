 #include<stdio.h>
 int main(){
    FILE *fptr;
    // fptr = fopen("test.txt","r");
    // fprintf(fptr ,"%c", fgetc(fptr));
    // fprintf(fptr ,"%c", fgetc(fptr));
    // fprintf(fptr ,"%c", fgetc(fptr));
    // fprintf(fptr ,"%c", fgetc(fptr));
    // fprintf(fptr ,"%c", fgetc(fptr));
    //  return 0;
    fptr = fopen("test.txt","w");
    fputc('m' , fptr);
     fputc('n' , fptr);
      fputc('g' , fptr);
       fputc('o' , fptr);
        fputc('m' , fptr);
   
     return 0;


 }
 