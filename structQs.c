#include<stdio.h>
#include<string.h>
struct student
{
  char name[100];
  int roll;
  float cgpa;

};

int main(){
    struct student s1;
    s1.roll=32;
    s1.cgpa=7.9;
    strcpy(s1.name, "Aru");
    printf("Student name : %s \n", s1.name);
    printf("Student roll no :%d \n",s1.roll);
    printf("Student cgpa :%f \n",s1.cgpa);
    printf("\n"); 


    struct student s2;
    s2.roll=54;
    s2.cgpa=8.9;
    strcpy(s2.name,"Yash");
    printf("Student name : %s \n", s2.name);
    printf("Student roll no :%d \n",s2.roll);
    printf("Student cgpa :%f \n",s2.cgpa);
    printf("\n");

     struct student s3;
    s3.roll=52;
    s3.cgpa=7.9;
    strcpy(s3.name,"Nidhi");
    printf("Student name : %s \n", s3.name);
    printf("Student roll no :%d \n",s3.roll);
    printf("Student cgpa :%f \n",s3.cgpa);

    return 0;

}