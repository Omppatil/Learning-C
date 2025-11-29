#include <stdio.h> 

struct Student {
  char name[10];
  int rollno;
  float marks;
};

void print_student(struct Student stu);
void print_student_by_ptr(struct Student *ptr);

int main(void) {
  struct Student student1 = {"Om", 1, 99};
  struct Student *stu_ptr = &student1;

  //Call By Value
  print_student(student1);
  printf("\nName: %s, Roll No: %d, Marks: %.2f", student1.name, student1.rollno, student1.marks);

  printf("\n");
  
  //Call By Reference
  print_student_by_ptr(stu_ptr);
  printf("\nName: %s, Roll No: %d, Marks: %.2f", stu_ptr->name, stu_ptr->rollno, stu_ptr->marks);
  return 0;
}

void print_student(struct Student stu) {
  stu.rollno = 5;
  printf("\nName: %s, Roll No: %d, Marks: %.2f", stu.name, stu.rollno, stu.marks);
}

void print_student_by_ptr(struct Student *ptr) {
  ptr->rollno = 6;
  printf("\nName: %s, Roll No: %d, Marks: %.2f", ptr->name, ptr->rollno, ptr->marks);
}