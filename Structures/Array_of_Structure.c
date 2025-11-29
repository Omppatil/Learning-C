#include <stdio.h>

struct Student {
  char name[10];
  int rollno;
  float marks;
};

int main(void) {
  struct Student students[5] = {
    {"Om", 1, 99},
    {"Niraj", 2, 87},
    {"Neha", 3, 90},
    {"Pragati", 4, 93},
    {"Vaibhav", 5, 76}
  };

  for(int i = 0; i < 5; i++) {
    printf("\nName: %s, Roll No: %d, Marks: %.2f", students[i].name, students[i].rollno, students[i].marks);
  }
  return 0;
}