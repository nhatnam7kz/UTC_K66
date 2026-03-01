#include <stdio.h>
#include <stdbool.h>

int main() {

  int age = 22;
  double gpa = 3.6;

  // 1 (true) vì cả (age >= 18)
  // và (gpa > 3.5) là true
  bool result1 = (age >= 18) || (gpa > 3.5);
  printf("%d\n", result1);

  // 1 (true) vì (age >= 18)
  // là true cho dù (gpa > 3.7) là false
  bool result2 = (age >= 18) || (gpa > 3.7);
  printf("%d\n", result2);

  // 1 (true) vì (gpa > 3.5) là true
  // dù (age >= 25) là false
  bool result3 = (age >= 25) || (gpa > 3.5);
  printf("%d\n", result3);

  // 0 (false) vì cả (age >= 25)
  // và (gpa > 3.7) là false
  bool result4 = (age >= 25) || (gpa > 3.7);
  printf("%d\n", result4);

  return 0;

}