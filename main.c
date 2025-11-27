#include <stdio.h>
#include <stdlib.h>
#include <string.h>

struct student{
       int ID;
       char name[20];
       double grade;
       };
       
       
int main(int argc, char *argv[])
{
  struct student stud={10, "YY", 4.3};
  struct student *stdPtr;
  
  stdPtr=&stud;
  
  stdPtr->ID=17;
  strcpy(stdPtr->name, "YY");
  stdPtr->grade=2.0;
  
  printf("ID: %i, name: %s, grade: %lf\n",
  stdPtr->ID, stdPtr->name, stdPtr->grade); 
  system("PAUSE");	
  return 0;
}
