#include<stdio.h>
int main(){
    char character;
    printf("enter character ");
    scanf("%c", &character); 
    if(character >='A' && character<='Z'){
        printf("Upper case \n");
    }
    else if(character >='a' && character<='z' ){
        printf("lower case \n");
    }
    else{
        printf("not english latter \n");
    }
    return 0;
    }