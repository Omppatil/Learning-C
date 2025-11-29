#include <stdio.h> 

struct Student {
  int rollno;
  char name[10];
  float marks;
};

int main(void) {
  //Direct Initialization
  struct Student s1 = {1, "om", 98.3};

  //Designated Initialization
  struct Student s2 = {.name = "niraj", .rollno = 2, .marks = 78.3};

  //Zero Initialization
  struct Student s3 = {0};
  s3.rollno = 3;

  //Copy Initialization
  struct Student s4 = s1;
  s4.rollno = 4;

  printf("Name: %s  Rollno: %d  Marks: %.2f", s1.name, s1.rollno, s1.marks);
  printf("\nName: %s  Rollno: %d  Marks: %.2f", s2.name, s2.rollno, s2.marks);
  printf("\nName: %s  Rollno: %d  Marks: %.2f", s3.name, s3.rollno, s3.marks);
  printf("\nName: %s  Rollno: %d  Marks: %.2f", s4.name, s4.rollno, s4.marks);
  return 0;
}