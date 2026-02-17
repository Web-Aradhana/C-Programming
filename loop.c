#include<stdio.h>
//loop counter can be float or even character
int main(){
    for(float i=1.8; i<=5.0 ;i++){
        printf("%f \n",i);
    }

    for(char chr='a'; chr<='z';chr++){
        printf("%c \n", chr);
    }

    //infinite loop....................
    for( int i=1; ;i++){
        printf("%d \n",i);
    }
    return 0;

}