#include<stdio.h>
#include<string.h>
struct student
{
  
  int roll;
  float cgpa;
  char name[100];

};

int main(){
    // struct student CSE[100];
    // CSE[0].roll=9002;
    // CSE[0].cgpa=7.56;
    // strcpy(CSE[0].name,"Aru");
    // printf("Student name : %s\n", CSE[0].name);
    // printf("Student roll no : %d\n", CSE[0].roll);
    // printf("Student cgpa : %f\n", CSE[0].cgpa);
    // return 0;
    
    struct student s1 = { 9002, 7.65, "Aru"};
    printf("Student roll no : %d \n",s1.roll);
   

    struct student *ptr = &s1;
    printf("student roll no: %d", (*ptr).roll);// print roll no. with pointer.

    printf("student roll no: %d", ptr->roll);// print value with arrow operator.
    printf("student cgpa: %d", ptr->cgpa);
    printf("student  name: %d", ptr->name);
     return 0;

   
   
}