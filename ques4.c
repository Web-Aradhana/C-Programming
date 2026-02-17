#include<stdio.h>
int main(){
    int marks;
    printf("enter mark");
    scanf("%d",&marks);


    // if(marks >=0 && marks<=30){
    //     printf("fail \n");
    // }  
    // else if(marks>30 && marks<=100){
    //     printf("Pass \n");
    // }
    // else{
    //    printf("wrongS marks");
    // }
  marks <= 30 ? printf("fail \n"): printf("pass \n");
}
