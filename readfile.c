#include<stdio.h>
#include<string.h>

int main(){
    FILE *fptr;
    fptr = fopen("test.txt","r");
     char ch;
     fscanf(fptr ,"%c", &ch);
     printf("character: %c \n",ch);
      fscanf(fptr ,"%c", &ch);
     printf("character: %c \n",ch);
      fscanf(fptr ,"%c", &ch);
     printf("character: %c \n",ch);
      fscanf(fptr ,"%c", &ch);
     printf("character: %c \n",ch);
      fscanf(fptr ,"%c", &ch);
     printf("character: %c \n",ch);
    
    return 0;
}