#include<stdio.h>
#include<stdlib.h>
#include<math.h>
#include<string.h>

int i=0;

//Structure of students
struct Student_Info
{
 char fName[50]; //fName=first name
 char lName[50]; //lName=last name
 int Roll;
 float CGPA;
 int cID[10]; //course ID
}st[100];   //student info
 
//function to add the student
void add_student()
{
    printf("Add the student details\n");
    printf("****------------------****\n");
    printf("Enter the First Name: \n");
    scanf("%s", st[i].fName);
    printf("Enter the Last Name: \n");
    scanf("%s", st[i].lName);
    printf("Enter the Roll No.: \n");
    scanf("%d", &st[i].Roll);
    printf("Enter the CGPA you obtained: \n");
    scanf("%f", &st[i].CGPA);
    printf("Enter the Course ID: \n");
    for(int j=0; j<=i; j++){
        scanf("%d",&st[i].cID[10]);
    }
    i=i+1;
}

int main(){
   add_student();
    return 0;
}