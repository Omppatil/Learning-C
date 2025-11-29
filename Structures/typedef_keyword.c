#include <stdio.h>

typedef struct{
  int Rollno;
  float marks;
  char name[10];
} Student;

int main(void) {
  typedef int var;
  var a = 5;
  printf("%d\n", a);
  Student student1;
  printf("Please enter the student details\n");
  printf("\nEnter the student Name: ");
  scanf("%9s", student1.name);
  printf("\nEnter the student Roll no: ");
  scanf("%d", &student1.Rollno);
  printf("\nEnter the student marks: ");
  scanf("%f", &student1.marks);

  printf("\nHere are the student1 details: ");
  printf("Name: %s\nRoll No: %d\nMarks: %.2f\n", student1.name, student1.Rollno, student1.marks);
  return 0;
}