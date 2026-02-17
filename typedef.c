#include<stdio.h>
#include<string.h>

typedef struct computerEngineering
{
    int roll;
    float cgpa;
    char name[100];

} coe;
int main(){
    coe s1;
    s1.roll = 44;
    s1.cgpa = 8.7;
    strcpy(s1.name , "Yash");
    printf("student name is  = %s \n", s1.name);

    return 0;

   

} 
 