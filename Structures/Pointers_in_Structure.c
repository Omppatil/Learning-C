#include <stdio.h>

struct Student {
  char name[10];
  int rollno;
  float marks;
};

int main(void) {
  struct Student student1 = {"Om", 1, 99};
  struct Student *stu_ptr = &student1;

  //Printing without Pointer
  printf("\nName: %s, Roll No: %d, Marks: %.2f", student1.name, student1.rollno, student1.marks);

  //Printing using Pointer
  printf("\nName: %s, Roll No: %d, Marks: %.2f", (*stu_ptr).name, (*stu_ptr).rollno, (*stu_ptr).marks);

  //Printing using Arrow as Pointer Operator
  printf("\nName: %s, Roll No: %d, Marks: %.2f", stu_ptr->name, stu_ptr->rollno, stu_ptr->marks);
  return 0;
}