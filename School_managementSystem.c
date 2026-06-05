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
    printf("\n\t\t\tAdd the student details\n");
    printf("\t\t\t****------------------****\n");
    printf("Enter the First Name: \n");
    scanf("%s", st[i].fName);
    printf("Enter the Last Name: \n");
    scanf("%s", st[i].lName);
    printf("Enter the Roll No.: \n");
    scanf("%d", &st[i].Roll);
    printf("Enter the CGPA you obtained: \n");
    scanf("%f", &st[i].CGPA);
    printf("Enter the Course ID: \n");
    for(int j=0; j<5; j++){
        scanf("%d",&st[i].cID[j]);
    }
    i=i+1;
}

//function to find the student 
//by student roll
void find_roll(){
    int x;
    printf("Enter the roll number of the student: \n");
    scanf("%d",&x);
    for(int j=0; j<=i; j++){
        if(x==st[j].Roll){
           printf("\t\t\tThe students details are\n");
           printf("The first name is: %s\n", st[j].fName);
           printf("The last name is: %s\n", st[j].lName);
           printf("The CGPA is: %f\n",st[j].CGPA);
           printf("The course id are: %d\n\n");
           for(int k=0; k<5; k++){
            printf("%d\n",st[j].cID[k]);
           }
           return;
        }
    }
    printf("Student not found");
}


int main(){
   add_student();
   find_roll();
    return 0;
}