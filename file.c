#include<stdio.h>
#include<string.h>

int main(){
    FILE *fptr;
    // fptr = fopen("test.txt","r");
    // fclose(fptr);

    
    // fptr = fopen("hellotest.txt","r");
    // if(fptr == NULL){
    //     printf("File doesn'n exist: \n");

    // }
    // else{
    //     fclose(fptr);
    // }
     fptr = fopen("hellotest.txt","w");
    if(fptr == NULL){
        printf("File doesn'n exist: \n");

    }
    else{
        fclose(fptr);
    }

    
    return 0;
}
   
