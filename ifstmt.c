#include<stdio.h>
int main(){
    int age;
    printf("enter age : ");
    scanf("%d", &age);
    if (age>18){
        printf("Adult \n");
        printf("They can vote");
    }
    else{
        printf("Not adult \n");
    }
    return 0;
}