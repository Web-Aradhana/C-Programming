#include<stdio.h>
#include<string.h>
int main(){
     char name[] ="Hello world";
     int length=strlen(name);
     printf("length is : %d", length);
     printf("\n");

//copy the the old string in new string..
     char oldstr[]="Hello";
     char newstr[]="world";
     strcpy(newstr,oldstr);
     printf(newstr);
     printf("\n");

//concatinate the string......

    char firststr[100] = "Hello ";
    char secondstr[] = "world";
    strcat(firststr,secondstr);
    printf(firststr);
    printf("\n");

//copmare two string.......
     char  str[]="Apple";
     char str1[]="Banana";
     printf("%d",strcmp(str,str1));



    
     return 0;
}